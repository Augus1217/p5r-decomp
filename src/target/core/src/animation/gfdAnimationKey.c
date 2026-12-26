#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/kernel/gfdMemory.h"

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

INCLUDE_ASM(gfdKeyListStreamRead);
INCLUDE_ASM(gfdKeyListStreamWrite);
INCLUDE_ASM(gfdKeyNodeMakeKeySeek);
INCLUDE_ASM(gfdAnimSampleMerge);
INCLUDE_ASM(gfdAnimSampleCopy);
INCLUDE_ASM(gfdBlendStateLerp);
INCLUDE_ASM(gfdTransformSlerp);
INCLUDE_ASM(gfdPosRotSlerp);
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

INCLUDE_ASM(gfdFadeParamsLerp);
INCLUDE_ASM(gfdAnimationBlendMaterial);
INCLUDE_ASM(gfdKeyTrackEvaluate);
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
#ifdef NON_MATCHING
// 4/12 words differ
f32 gfdFlagFloatLerp(gfdAnimationShape *pOut, gfdFlagFloat *pFrom, gfdAnimationShapeKey *pTo, f32 ratio)
{
    if (pTo->flags & 1)
    {
        f32 base = pFrom->value;
        ratio = base + (pTo->value - base) * ratio;
        pOut->flags |= 1;
        pOut->weight = ratio;
    }
    return ratio;
}
#else
INCLUDE_ASM(gfdFlagFloatLerp);
#endif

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
#ifdef NON_MATCHING
// 4/11 words differ
f32 gfdAnimationBlendShape(gfdAnimationShape *pOut, gfdAnimationShapeBase *pBase, gfdAnimationShapeKey *pKey, f32 ratio)
{
    if (pKey->flags & 1)
    {
        ratio = pBase->value + pKey->value * ratio;
        pOut->flags |= 1;
        pOut->weight = ratio;
    }
    return ratio;
}
#else
INCLUDE_ASM(gfdAnimationBlendShape);
#endif

#endif

INCLUDE_ASM(gfdKeyTrackEvaluateEx);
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

INCLUDE_ASM(gfdFlagValuesMerge);
INCLUDE_ASM(gfdFlagFloatBlend);
INCLUDE_ASM(gfdAnimationBlendCamera);
INCLUDE_ASM(gfdKeyTrackEvaluateSet);
#ifdef NON_MATCHING
// 8/9 words differ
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

#else
#ifdef NON_MATCHING
// 8/9 words differ
void gfdStateSrcCopyOnce(gfdRandState *dst, gfdStateSrc *src)
{
    s32 x = dst->x;
    if (!(x & 1))
    {
        dst->y = src->valueA;
        dst->z = src->valueB;
        s32 w = src->valueC;
        dst->x = x | 1;
        dst->w = w;
    }
}
#else
INCLUDE_ASM(gfdStateSrcCopyOnce);
#endif

#endif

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

INCLUDE_ASM(gfdFlagVec3Lerp);
INCLUDE_ASM(gfdAnimationBlendLight);
INCLUDE_ASM(gfdKeyTrackMakeKeySeek);
