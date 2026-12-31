#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdStreamWrite.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/utility/gfdStream.h"
#include "lib/nn/gfx/detail.h"

void gfdKeyListInitialize(gfdKeyList *pKeyList, u32 type)
{
    gfdDevMemSetZero(pKeyList, 48);
    pKeyList->type = type;
}

void gfdKeyListFinalize(gfdKeyList *pKeyList)
{
    if (pKeyList->keys)
    {
        gfdMemFree(pKeyList->keys);
    }
    if (pKeyList->times)
    {
        gfdMemFree(pKeyList->times);
    }
}

void gfdKeyListStreamRead(gfdStream *pStream, gfdKeyList *pKeyList)
{
    u32 type = gfdStreamReadUInt32(pStream);
    gfdDevMemSetZero(pKeyList, 48);
    pKeyList->type = type;
    u32 numKeys = gfdStreamReadUInt32(pStream);
    pKeyList->numKeys = numKeys;
    if (numKeys != 0)
    {
        u64 timesSize = (u64)numKeys * 4;
        u32 count = numKeys;
        f32 *pTimes = (f32 *)gfdMemAllocCore(timesSize);
        pKeyList->times = pTimes;
        gfdStreamReadFloatArray(pStream, pTimes, timesSize);
        gfdKeyTypeInfo *pInfo = &keyTypeTable[type];
        u32 size = pInfo->size;
        u8 *pKey = (u8 *)gfdMemAllocCore(size * count);
        void (*pRead)(gfdStream *, void *) = (void (*)(gfdStream *, void *))pInfo->pReadFunc;
        pKeyList->keys = pKey;
        do
        {
            pRead(pStream, pKey);
            pKey += size;
            count--;
        } while (count != 0);
    }
    if (((0xF9C000000ull >> type) & 1) != 0)
    {
        pKeyList->diff.t[0] = gfdStreamReadFloat(pStream);
        pKeyList->diff.t[1] = gfdStreamReadFloat(pStream);
        pKeyList->diff.t[2] = gfdStreamReadFloat(pStream);
        pKeyList->diff.s[0] = gfdStreamReadFloat(pStream);
        pKeyList->diff.s[1] = gfdStreamReadFloat(pStream);
        pKeyList->diff.s[2] = gfdStreamReadFloat(pStream);
    }
}

s32 gfdKeyListStreamWrite(gfdStream *pStream, gfdKeyList *pKeyList)
{
    u32 type = pKeyList->type;
    u32 numKeys = pKeyList->numKeys;
    s32 written = gfdStreamWriteUInt32(pStream, type);
    written = gfdStreamWriteUInt32(pStream, numKeys) + written;
    if (numKeys != 0)
    {
        s32 timesWritten = j_gfdStreamWriteBuffer(pStream, pKeyList->times, numKeys * 4);
        written += timesWritten;
        gfdKeyTypeInfo *pInfo = &keyTypeTable[type];
        u8 *pKey = (u8 *)pKeyList->keys;
        u32 size = pInfo->size;
        s32 (*pWrite)(gfdStream *, void *) = (s32 (*)(gfdStream *, void *))pInfo->pWriteFunc;
        do
        {
            written = pWrite(pStream, pKey) + written;
            pKey += size;
            numKeys--;
        } while (numKeys != 0);
    }
    if (((0xF9C000000ull >> type) & 1) != 0)
    {
        written += gfdStreamWriteFloat(pStream, pKeyList->diff.t[0]);
        written += gfdStreamWriteFloat(pStream, pKeyList->diff.t[1]);
        written += gfdStreamWriteFloat(pStream, pKeyList->diff.t[2]);
        written += gfdStreamWriteFloat(pStream, pKeyList->diff.s[0]);
        written += gfdStreamWriteFloat(pStream, pKeyList->diff.s[1]);
        written += gfdStreamWriteFloat(pStream, pKeyList->diff.s[2]);
    }
    return written;
}

INCLUDE_ASM(gfdKeyNodeMakeKeySeek);
void gfdAnimSampleMerge(gfdAnimSample *pDst, gfdAnimSampleSource *pSrc)
{
    s32 flags = pDst->flags;
    s32 merged = flags;

    if (!(flags & 1))
    {
        pDst->transX = pSrc->mode;
        pDst->transY = pSrc->count;
        pDst->transZ = pSrc->index;
        pDst->rotX = pSrc->frame;
        pDst->rotY = pSrc->start;
        pDst->rotZ = pSrc->end;
        pDst->scale = pSrc->step;
        merged = flags | 1;
        pDst->flags = merged;
    }
    if (!(flags & 2))
    {
        pDst->count = pSrc->speed;
        pDst->frame = pSrc->delay;
        pDst->start = pSrc->phase;
        merged |= 2;
        pDst->flags = merged;
    }
    if (!(flags & 4))
    {
        pDst->end = pSrc->priority;
        pDst->flags = merged | 4;
    }
}

s32 *gfdAnimSampleCopy(gfdAnimSample *pDst, gfdAnimSample *pSrc)
{
    s32 flags = pSrc->flags;

    if (flags & 1)
    {
        pDst->transX = pSrc->transX;
        pDst->transY = pSrc->transY;
        pDst->transZ = pSrc->transZ;
        pDst->rotX = pSrc->rotX;
        pDst->rotY = pSrc->rotY;
        pDst->rotZ = pSrc->rotZ;
        pDst->scale = pSrc->scale;
        pDst->flags |= 1;
    }
    if (flags & 2)
    {
        pDst->count = pSrc->count;
        pDst->frame = pSrc->frame;
        pDst->start = pSrc->start;
        pDst->flags |= 2;
    }
    if (flags & 4)
    {
        pDst->end = pSrc->end;
        pDst->flags |= 4;
    }
    return &pDst->flags;
}

void gfdBlendStateLerp(gfdBlendState *pState, gfdBlendKey *pFrom, f32 *pTo, f32 weight)
{
    s32 toFlags = *(s32 *)pTo;
    gfdTransformTo *pToTransform = (gfdTransformTo *)(pTo + 1);
    s32 flags;

    if ((~toFlags & 3) != 0)
    {
        gfdPosRotSlerp((gfdPosRot *)&pState->transform, (gfdTransformFrom *)&pFrom->transform, pToTransform, weight);
        flags = pState->flags | 1;
        pState->flags = flags;
        if (!(*(u8 *)pTo & 4))
        {
            return;
        }
    }
    else
    {
        gfdTransformSlerp((gfdTransform *)&pState->transform, (gfdTransformFrom *)&pFrom->transform, pToTransform, weight);
        flags = pState->flags | 3;
        pState->flags = flags;
        if (!(*(u8 *)pTo & 4))
        {
            return;
        }
    }
    {
        f32 from = pFrom->weight;
        f32 to = pTo[11];

        pState->flags = flags | 4;
        pState->weight = from + (to - from) * weight;
    }
}

INCLUDE_ASM(gfdTransformSlerp);
#ifdef NON_MATCHING
// 18/100 words differ
void gfdPosRotSlerp(gfdPosRot *pOut, gfdTransformFrom *pFrom, gfdTransformTo *pTo, f32 ratio)
{
    f32 fromX = pFrom->rotX;
    f32 fromY = pFrom->rotY;
    f32 fromZ = pFrom->rotZ;
    f32 fromW = pFrom->rotW;
    f32 toX = pTo->rotX;
    f32 toY = pTo->rotY;
    f32 toZ = pTo->rotZ;
    f32 toW = pTo->rotW;
    f32 cosAngle = fromX * toX + fromY * toY + fromZ * toZ + fromW * toW;
    f32 scaleFrom;
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    if (cosAngle < 0.0f)
    {
        cosAngle = -cosAngle;
        fromX = -fromX;
        fromY = -fromY;
        fromZ = -fromZ;
        fromW = -fromW;
    }
    if (cosAngle < 0.999f)
    {
        f32 angle = j_acosf_got(cosAngle);
        f32 invSin = 1.0f / j_sinf_got(angle);
        scaleFrom = j_sinf_got((1.0f - ratio) * angle) * invSin;
        ratio = invSin * j_sinf_got(angle * ratio);
    }
    else
    {
        scaleFrom = 1.0f - ratio;
    }
    fromX *= scaleFrom;
    fromY *= scaleFrom;
    fromZ *= scaleFrom;
    fromW *= scaleFrom;
    toX *= ratio;
    toY *= ratio;
    toZ *= ratio;
    toW *= ratio;
    x = fromX + toX;
    y = fromY + toY;
    z = fromZ + toZ;
    w = fromW + toW;
    pOut->rot[0] = x;
    pOut->rot[1] = y;
    pOut->rot[2] = z;
    pOut->rot[3] = w;
    pOut->posZ = pFrom->posX + ratio * (pTo->posX - pFrom->posX);
    pOut->posX = pFrom->posY + ratio * (pTo->posY - pFrom->posY);
    pOut->posY = pFrom->posZ + ratio * (pTo->posZ - pFrom->posZ);
}

#else
INCLUDE_ASM(gfdPosRotSlerp);
#endif

f32 gfdFloatLerp(f32 *pOut, f32 *pFrom, f32 *pTo, f32 ratio)
{
    f32 result = *pFrom + (*pTo - *pFrom) * ratio;
    *pOut = result;
    return result;
}

INCLUDE_ASM(gfdAnimationSlerpNode);
INCLUDE_ASM(gfdAnimTrackEvaluate);
INCLUDE_ASM(gfdAnimKeyBlockMerge);
INCLUDE_ASM(gfdAnimKeyBlockCopy);
INCLUDE_ASM(gfdFloatKeyBlockLerp);
INCLUDE_ASM(gfdVec3Lerp);
f32 gfdFadeRectLerp(gfdFadeRect *pOut, gfdFadeRect *pFrom, gfdFadeRect *pTo, f32 ratio)
{
    f32 *dst = &pOut->posX;
    f32 *from = &pFrom->posX;
    f32 *to = &pTo->posX;
    for (s32 i = 0; i < 4; i++)
    {
        dst[i] = from[i] + (to[i] - from[i]) * ratio;
    }
    return pOut->height;
}

f32 gfdFadeParamsLerp(gfdFadeParams *pOut, gfdFadeParams *pFrom, gfdFadeParams *pTo, f32 ratio)
{
    for (s32 i = 0; i < 5; i++)
    {
        pOut->v[i] = pFrom->v[i] + (pTo->v[i] - pFrom->v[i]) * ratio;
    }
    return pOut->v[4];
}

INCLUDE_ASM(gfdAnimationBlendMaterial);
#ifdef NON_MATCHING
// 24/64 words differ
void gfdKeyTrackEvaluate(u32 *pOut, gfdKeyTrack *pTrack, f32 time)
{
    gfdKeyList *pList = (gfdKeyList *)&pTrack->data;
    u32 type = pList->type;
    f32 *pTimes;
    u32 size;
    s32 last;
    s32 index;
    u8 *pCur;

    if (type == 5)
    {
        *pOut |= 1;
        pOut++;
    }
    pTimes = (f32 *)pList->times;
    size = keyTypeTable[(u32)pList->type].size;
    last = pList->numKeys - 1;
    if (pList->numKeys >= 2)
    {
        s32 lo = 0;
        s32 hi = last;
        s32 mid;

        do
        {
            mid = (hi + lo + 1) >> 1;
            if (pTimes[mid] > time)
            {
                hi = mid - 1;
            }
            else
            {
                lo = mid;
            }
        } while (lo < hi);
        if (pTimes[mid] > time)
        {
            index = mid - 1;
        }
        else
        {
            index = mid;
        }
    }
    else
    {
        index = 0;
    }
    pCur = (u8 *)pList->keys + index * size;
    if (index < last)
    {
        f32 t0 = pTimes[index];

        if (t0 != time)
        {
            s64 next = index + 1;

            if ((time - t0) / (pTimes[next] - t0) > 0.0f)
            {
                ((void (*)(u32 *, void *, void *))keyTypeTable[type].pEvaluate)(pOut, pCur, (u8 *)pList->keys + (u32)(next * size));
                return;
            }
        }
    }
    gfdDevMemCopy(pOut, pCur, keyTypeTable[type].size);
}

#else
INCLUDE_ASM(gfdKeyTrackEvaluate);
#endif

void gfdFlagIntCopyOnce(u32 *pDst, gfdFlagInt *pSrc)
{
    if ((*pDst & 1) == 0) {
        s32 value = pSrc->value;
        *pDst |= 1;
        pDst[1] = value;
    }
}

u32 *gfdFlagIntCopyIfSet(u32 *pDst, gfdFlagIntSrc *pSrc)
{
    if (pSrc->flags & 1) {
        u32 flags = *pDst | 1;
        pDst[1] = pSrc->value;
        *pDst = flags;
    }
    return pDst;
}

#ifdef NON_MATCHING
// 4/12 words differ
f32 gfdFlagFloatLerp(gfdAnimationShape *pOut, gfdFlagFloat *pFrom, gfdAnimationShapeKey *pTo, f32 ratio)
{
    if (pTo->flags & 1) {
        f32 weight = pFrom->value + (pTo->value - pFrom->value) * ratio;
        pOut->flags |= 1;
        pOut->weight = weight;
        return weight;
    }
    return ratio;
}

#else
INCLUDE_ASM(gfdFlagFloatLerp);
#endif

#ifdef NON_MATCHING
// 4/11 words differ
f32 gfdAnimationBlendShape(gfdAnimationShape *pOut, gfdAnimationShapeBase *pBase, gfdAnimationShapeKey *pKey, f32 ratio)
{
    if (pKey->flags & 1) {
        f32 weight = pBase->value + pKey->value * ratio;
        pOut->flags |= 1;
        pOut->weight = weight;
        return weight;
    }
    return ratio;
}

#else
INCLUDE_ASM(gfdAnimationBlendShape);
#endif

#ifdef NON_MATCHING
// 67/68 words differ
void gfdKeyTrackEvaluateEx(u32 *pOut, gfdKeyTrack *pTrack, f32 time)
{
    gfdKeyList *pList = (gfdKeyList *)&pTrack->data;
    u32 type = pList->type;
    f32 *pTimes;
    u32 size;
    s32 last;
    s32 index;
    u8 *pCur;

    u32 *pFlags = pOut;

    if (type == 24)
    {
        pOut += 2;
        *pFlags |= 2;
    }
    else if (type == 23)
    {
        pOut += 1;
        *pFlags |= 1;
    }
    pTimes = (f32 *)pList->times;
    size = keyTypeTable[(u32)pList->type].size;
    last = pList->numKeys - 1;
    if (pList->numKeys >= 2)
    {
        s32 lo = 0;
        s32 hi = last;
        s32 mid;

        do
        {
            mid = (hi + lo + 1) >> 1;
            if (pTimes[mid] > time)
            {
                hi = mid - 1;
            }
            else
            {
                lo = mid;
            }
        } while (lo < hi);
        if (pTimes[mid] > time)
        {
            index = mid - 1;
        }
        else
        {
            index = mid;
        }
    }
    else
    {
        index = 0;
    }
    pCur = (u8 *)pList->keys + index * size;
    if (index < last)
    {
        f32 t0 = pTimes[index];

        if (t0 != time)
        {
            s64 next = index + 1;

            if ((time - t0) / (pTimes[next] - t0) > 0.0f)
            {
                ((void (*)(u32 *, void *, void *))keyTypeTable[type].pEvaluate)(pOut, pCur, (u8 *)pList->keys + (u32)(next * size));
                return;
            }
        }
    }
    gfdDevMemCopy(pOut, pCur, keyTypeTable[type].size);
}

#else
INCLUDE_ASM(gfdKeyTrackEvaluateEx);
#endif

#ifdef NON_MATCHING
// 13/14 words differ
void gfdFlagPairSet(s32 *pDst, gfdFlagPair *pSrc)
{
    s32 flags = *pDst;
    s32 next = flags;
    if (flags & 1)
    {
        if (flags & 2)
        {
            return;
        }
    }
    else
    {
        s32 first = pSrc->first;
        next = flags | 1;
        *pDst = flags | 1;
        pDst[1] = first;
        if (flags & 2)
        {
            return;
        }
    }
    pDst[2] = pSrc->second;
    *pDst = next | 2;
}

#else
INCLUDE_ASM(gfdFlagPairSet);
#endif

gfdFlagValues *gfdFlagValuesMerge(gfdFlagValues *dst, gfdFlagValues *src)
{
    s32 flags = src->flags;

    if (flags & 1)
    {
        s32 merged = dst->flags | 1;
        dst->valueA = src->valueA;
        dst->flags = merged;
    }
    if (flags & 2)
    {
        dst->valueB = src->valueB;
        dst->flags |= 2;
    }
    return dst;
}

f32 gfdFlagFloatBlend(gfdAnimationCamera *pOut, gfdAnimationCameraBase *pBase, f32 *pKey, f32 weight)
{
    s32 flags = *(s32 *)pKey;

    if (flags & 1)
    {
        f32 posX = pBase->posX;

        pOut->posX = posX + (pKey[1] - posX) * weight;
        pOut->flags |= 1;
    }
    if (flags & 2)
    {
        f32 posY = pBase->posY;

        weight = posY + (pKey[2] - posY) * weight;
        pOut->posY = weight;
        pOut->flags |= 2;
    }
    return weight;
}

f32 gfdAnimationBlendCamera(gfdAnimationCamera *pOut, gfdAnimationCameraBase *pBase, f32 *pKey, f32 weight)
{
    s32 flags = *(s32 *)pKey;

    if (flags & 1)
    {
        pOut->posX = pBase->posX + pKey[1] * weight;
        pOut->flags |= 1;
    }
    if (flags & 2)
    {
        weight = pBase->posY + pKey[2] * weight;
        pOut->posY = weight;
        pOut->flags |= 2;
    }
    return weight;
}

#ifdef NON_MATCHING
// 50/68 words differ
void gfdKeyTrackEvaluateSet(u32 *pOut, gfdKeyTrack *pTrack, f32 time)
{
    gfdKeyList *pList = (gfdKeyList *)&pTrack->data;
    u32 type = pList->type;
    f32 *pTimes;
    u32 size;
    s32 last;
    s32 index = 0;
    u8 *pCur;

    *pOut |= 1;
    pOut++;
    pTimes = (f32 *)pList->times;
    size = keyTypeTable[(u32)pList->type].size;
    last = pList->numKeys - 1;
    if (pList->numKeys >= 2)
    {
        s32 lo = 0;
        s32 hi = last;
        s32 mid;

        do
        {
            mid = (lo + hi + 1) >> 1;
            if (pTimes[mid] > time)
            {
                hi = mid - 1;
            }
            else
            {
                lo = mid;
            }
        } while (lo < hi);
        index = pTimes[mid] > time ? mid - 1 : mid;
    }
    pCur = (u8 *)pList->keys + index * size;
    if (index < last && pTimes[index] != time)
    {
        f32 t0 = pTimes[index];

        if ((time - t0) / (pTimes[index + 1] - t0) > 0.0f)
        {
            ((void (*)(u32 *, void *, void *))keyTypeTable[type].pEvaluate)(pOut, pCur, (u8 *)pList->keys + (index + 1) * size);
            return;
        }
    }
    gfdDevMemCopy(pOut, pCur, keyTypeTable[type].size);
}

#else
INCLUDE_ASM(gfdKeyTrackEvaluateSet);
#endif

void gfdStateSrcCopyOnce(gfdRandState *dst, gfdStateSrc *src)
{
    s32 x = dst->x;
    if ((x & 1) != 0) {
        return;
    }
    dst->y = src->valueA;
    dst->z = src->valueB;
    s32 valueC = src->valueC;
    dst->x = x | 1;
    dst->w = valueC;
}


u32 *gfdFlagVec3CopyIfSet(u32 *pDst, gfdFlagVec3 *pSrc)
{
    if (pSrc->flags & 1) {
        pDst[1] = pSrc->x;
        pDst[2] = pSrc->y;
        pDst[3] = pSrc->z;
        *pDst |= 1;
    }
    return pDst;
}

f32 gfdFlagVec3Lerp(gfdAnimationLight *pOut, f32 *pBase, gfdAnimationLightKey *pKey, f32 weight)
{
    if (pKey->flags & 1)
    {
        pOut->colorR = pBase[1] + (pKey->colorR - pBase[1]) * weight;
        pOut->colorG = pBase[2] + (pKey->colorG - pBase[2]) * weight;
        weight = pBase[3] + (pKey->colorB - pBase[3]) * weight;
        pOut->colorB = weight;
        pOut->type |= 1;
    }
    return weight;
}

f32 gfdAnimationBlendLight(gfdAnimationLight *pOut, f32 *pBase, gfdAnimationLightKey *pKey, f32 weight)
{
    if (pKey->flags & 1)
    {
        pOut->colorR = pBase[1] + pKey->colorR * weight;
        pOut->colorG = pBase[2] + pKey->colorG * weight;
        weight = pBase[3] + pKey->colorB * weight;
        pOut->colorB = weight;
        pOut->type |= 1;
    }
    return weight;
}

#ifdef NON_MATCHING
// 72/120 words differ
void gfdKeyTrackMakeKeySeek(gfdKeyTrack *pTrack, gfdKeyList *pKeyList, f32 time)
{
    u32 type;
    s32 numKeys = pKeyList->numKeys;
    f32 *pTimes = (f32 *)pKeyList->times;
    f32 t0 = 0.0f;
    bool found = false;
    if (numKeys != 0)
    {
        t0 = pTimes[0];
        type = pKeyList->type;
        found = !(t0 > time);
    }
    else
    {
        type = pKeyList->type;
    }
    if (!found)
    {
        switch (type)
        {
        case 17:
            pTrack->data.f[7] = 1.0f;
            pTrack->data.f[8] = 1.0f;
            pTrack->data.f[9] = 1.0f;
            pTrack->data.f[10] = 1.0f;
            pTrack->data.w[5] = 0;
            pTrack->data.w[6] = 0;
            pTrack->data.w[3] = 0;
            pTrack->data.w[4] = 0;
            pTrack->data.w[1] = 0;
            pTrack->data.w[2] = 0;
            pTrack->data.w[0] = 1;
            break;
        case 18:
            pTrack->data.w[0] = 1;
            pTrack->data.f[1] = 1.0f;
            pTrack->data.f[2] = 1.0f;
            pTrack->data.f[3] = 1.0f;
            break;
        case 19:
            pTrack->data.w[0] = 1;
            pTrack->data.f[1] = 1.0f;
            break;
        case 22:
            pTrack->data.w[8] = 0;
            pTrack->data.w[4] = 0;
            pTrack->data.f[5] = 1.0f;
            pTrack->data.f[6] = 1.0f;
            pTrack->data.w[7] = 0;
            pTrack->data.w[9] = 0;
            pTrack->data.f[10] = 1.0f;
            pTrack->data.f[11] = 1.0f;
            pTrack->data.w[0] = 0;
            pTrack->data.w[1] = 1;
            pTrack->data.w[2] = 3;
            pTrack->data.w[3] = 0;
            break;
        default:
            break;
        }
        return;
    }
    u32 size = keyTypeTable[type].size;
    s32 last = numKeys - 1;
    s32 index;
    if (numKeys >= 2)
    {
        s32 lo = 0;
        s32 hi = last;
        s32 mid;
        f32 tMid;
        do
        {
            mid = (hi + lo + 1) >> 1;
            tMid = pTimes[mid];
            if (tMid > time)
            {
                hi = mid - 1;
            }
            else
            {
                lo = mid;
            }
        } while (lo < hi);
        if (tMid > time)
        {
            index = mid - 1;
        }
        else
        {
            index = mid;
        }
        t0 = pTimes[index];
    }
    else
    {
        index = 0;
    }
    u8 *pKeys = (u8 *)pKeyList->keys;
    u8 *pCur = pKeys + index * size;
    if (index < last && t0 != time)
    {
        s32 next = index + 1;
        if ((time - t0) / (pTimes[next] - t0) > 0.0f)
        {
            ((void (*)(gfdKeyTrack *, void *, void *))keyTypeTable[type].pEvaluate)(pTrack, pCur, pKeys + next * size);
            return;
        }
    }
    gfdDevMemCopy(pTrack, pCur, size);
}
#else
INCLUDE_ASM(gfdKeyTrackMakeKeySeek);
#endif
