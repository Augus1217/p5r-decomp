#include "include_asm.h"
#include "app/field/fldCrowd.h"
#include "target/core/src/graphics/gfdNode.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldCarCtrl.h"
#include "target/core/src/graphics/gfdNode.h"
#include "lib/nn/gfx/detail.h"
#include "app/resource/resrcSound.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdMesh.h"

INCLUDE_ASM(fldCrowdObjUpdate);
INCLUDE_ASM(fldModelListUpdate);
s32 fldModelCompareDepth(fldSortKey *pKeyA, fldSortKeyRef *pKeyB)
{
    return pKeyA->dist - pKeyB->dist;
}

INCLUDE_ASM(fldModelCreate);
s32 fldModelSetFlag(fldUnitAnimalSlot *pSlot)
{
    pSlot->flags |= 1;
    return 1;
}

#ifdef NON_MATCHING
// 34/68 words differ
s32 fldCrowdObjRequest(fldCrowdObjLoad *pObj)
{
    s32 flags = pObj->flags;
    u32 modelId;
    s32 index;
    s64 i;

    if ((flags & 6) != 0)
    {
        return 0;
    }
    index = pObj->index - 1;
    if ((u32)index <= 5)
    {
        modelId = fldCrowdModelIds[index];
    }
    else
    {
        modelId = 4693;
    }
    if (pObj->partCount >= 1)
    {
        i = 0;
        do
        {
            u16 uid = appResrcGetUID(5, modelId, 0, 0);
            pObj->pParts[i].pResrc = appResrcRequestFormCrowdObject(5, 2, uid, modelId, 0, 0);
            appResrcModelChangeAnimation(pObj->pParts[i].pResrc, 2, 210, -1, -1);
            i++;
        } while (i < pObj->partCount);
        flags = pObj->flags;
    }
    pObj->flags = flags | 2;
    return 1;
}

#else
#ifdef NON_MATCHING
// 26/68 words differ
s32 fldCrowdObjRequest(fldCrowdObjLoad *pObj)
{
    s32 flags = pObj->flags;
    u32 modelId;
    u32 index;
    s64 i;

    if ((flags & 6) != 0)
    {
        return 0;
    }
    index = pObj->index - 1;
    if (index <= 5)
    {
        modelId = fldCrowdModelIds[index];
    }
    else
    {
        modelId = 4693;
    }
    if (pObj->partCount >= 1)
    {
        i = 0;
        do
        {
            u16 uid = appResrcGetUID(5, modelId, 0, 0);
            pObj->pParts[i].pResrc = appResrcRequestFormCrowdObject(5, 2, uid, modelId, 0, 0);
            appResrcModelChangeAnimation(pObj->pParts[i].pResrc, 2, 210, -1, -1);
            i++;
        } while (i < pObj->partCount);
        flags = pObj->flags;
    }
    pObj->flags = flags | 2;
    return 1;
}
#else
INCLUDE_ASM(fldCrowdObjRequest);
#endif

#endif

INCLUDE_ASM(fldCrowdObjSetup);
void fldVecTableGetEntry(fldVecEntry *pTable, s32 index, fldSpdKeyFrames *pOut)
{
    fldVecEntry *pEntry = &pTable[index];
    s64 pFrames = *(s64 *)&pEntry->posX;
    s32 keyNum = pEntry->state;
    pOut->pFrames = pFrames;
    pOut->keyNum = keyNum;
}

INCLUDE_ASM(fldModelSetScale);
INCLUDE_ASM(fldModelNop);
void fldCrowdObjSetTranslate(fldCrowdObjTransformTarget *pTarget, _VmathVector3 *pRot)
{
    if (pTarget)
    {
        gfdNodeSetRotate(pTarget->pNode, (_VmathQuat *)pRot);
    }
}

void fldCrowdObjSetAlpha(fldCrowdObj *pObj, s32 partIndex, u8 alpha)
{
    fldCrowdObjPart *pParts;
    f32 scaled;
    s32 value;
    s64 index;
    u32 color;

    if (pObj != NULL && pObj->partCount > partIndex)
    {
        f32 fAlpha = (f32)alpha;
        pParts = pObj->pParts;
        scaled = pParts[partIndex].alphaScale * fAlpha;
        if (scaled < 0.0f)
        {
            value = 0;
        }
        else if (scaled > 255.0f)
        {
            value = 255;
        }
        else
        {
            value = (s32)scaled;
        }
        index = partIndex;
        if (pObj->objFlags & 4)
        {
            color = (pParts[index].color & 0xFFFFFF00) | value;
            gfdMeshSetMaterialColor(appResrcGetMesh(pParts[index].pResrc), color);
            if ((pObj->flags & 1) == 0)
            {
                appResrcSetVisible(pObj->pParts[index].pResrc, alpha != 0);
            }
            if (value == 255)
            {
                gfdMeshClearFlags(appResrcGetMesh(pObj->pParts[index].pResrc), 0x40000);
            }
            else
            {
                gfdMeshSetFlags(appResrcGetMesh(pObj->pParts[index].pResrc), 0x40000);
            }
        }
        pObj->pParts[index].alpha = alpha;
    }
}

appResrcUnit *fldCrowdObjRelease(fldCrowdObjUnload *pObj)
{
    appResrcUnit *pResult;
    s32 flags;
    s64 i;

    gfdRenderGetState(0);
    pResult = (appResrcUnit *)resrcSoundRemoveAllPlayer(pObj->pParts->pResrc);
    flags = pObj->flags;
    if (pObj->partCount >= 1)
    {
        i = 0;
        do
        {
            if (flags & 4)
            {
                appResrcDetachMesh(pObj->pParts[i].pResrc);
                gfdNodeDetachChild(appResrcGetNode(pObj->pParts[i].pResrc));
            }
            pResult = pObj->pParts[i].pResrc;
            if (pResult != NULL)
            {
                pResult = (appResrcUnit *)appResrcRemoveAsync(pResult);
                pObj->pParts[i].pResrc = NULL;
            }
            i++;
            flags = pObj->flags;
        } while (i < pObj->partCount);
    }
    pObj->flags = flags & 0xFFFFFFF9;
    return pResult;
}

INCLUDE_ASM(fldModelDestroy);
INCLUDE_ASM(fldModelDetach);
INCLUDE_ASM(fldModelAttach);
#ifdef NON_MATCHING
// 1/11 words differ
fldAnimalResult *fldTypeGetEntry(s64 animalType)
{
    s32 type = animalType;
    if ((u32)(type - 3) <= 3)
    {
        type = fldCrowdAnimIds[type - 3];
    }
    return (fldAnimalResult *)&fldCrowdMoveTuningTable[14 * type];
}

#else
INCLUDE_ASM(fldTypeGetEntry);
#endif

INCLUDE_ASM(fldCrowdObjUpdateExt);
f32 fldVecCalcAngle(fldUnitAnimalPoint *pPoint)
{
    return j_atan2f_got(pPoint->dirY, pPoint->dirX) * 57.29578f;
}

#ifdef NON_MATCHING
// 24/60 words differ
void fldYawCalcQuat(fldPCDPosQuery *pOut, f32 yaw)
{
    f32 half = (yaw * 0.017453292f) * 0.5f;
    f32 s = j_sinf_got(half);
    f32 c = j_cosf_got(half);
    f32 a = s + (c * 0.0f);
    f32 b = (c + 0.0f) - (s * 0.0f);
    f32 d = ((s * 0.0f) + 0.0f) * 0.0f;
    f32 e = ((c * 0.0f) + 0.0f) * 0.0f;
    f32 x = (s * b) + ((d + (c * a)) - e);
    f32 z = e + ((d + (c * b)) - (s * a));
    f32 inv = 1.0f / __builtin_sqrtf(__builtin_fmaxf((z * z) + ((x * x) + 0.0f), 0.0f));
    pOut->posX = inv * x;
    pOut->posY = inv * 0.0f;
    pOut->posZ = inv * z;
}

#else
#ifdef NON_MATCHING
// 4/60 words differ
void fldYawCalcQuat(fldPCDPosQuery *pOut, f32 yaw)
{
    f32 radians = yaw * 0.017453292f;
    f32 half = radians * 0.5f;
    f32 qy = j_sinf_got(half);
    f32 qw = j_cosf_got(half);
    f32 qx = 0.0f;
    f32 qz = 0.0f;
    f32 vx = 0.0f;
    f32 vy = 0.0f;
    f32 vz = 1.0f;
    f32 tmpX = ((qw * vx) + (qy * vz)) - (qz * vy);
    f32 tmpY = ((qw * vy) + (qz * vx)) - (qx * vz);
    f32 tmpZ = ((qw * vz) + (qx * vy)) - (qy * vx);
    f32 tmpW = ((qx * vx) + (qy * vy)) + (qz * vz);
    f32 x = (((tmpW * qx) + (tmpX * qw)) - (tmpY * qz)) + (tmpZ * qy);
    f32 z = (((tmpW * qz) + (tmpZ * qw)) - (tmpX * qy)) + (tmpY * qx);
    f32 y = 0.0f;
    f32 inv = 1.0f / sqrtf(fmaxf(((x * x) + (y * y)) + (z * z), 0.0f));
    pOut->posX = inv * x;
    pOut->posY = inv * y;
    pOut->posZ = inv * z;
}

#else
#ifdef NON_MATCHING
// 24/60 words differ
void fldYawCalcQuat(fldPCDPosQuery *pOut, f32 yaw)
{
    f32 radians = yaw * 0.017453292f;
    f32 half = radians * 0.5f;
    f32 qy = j_sinf_got(half);
    f32 qw = j_cosf_got(half);
    f32 qx = 0.0f;
    f32 qz = 0.0f;
    f32 vx = 0.0f;
    f32 vy = 0.0f;
    f32 vz = 1.0f;
    f32 tmpX = ((qw * vx) + (qy * vz)) - (qz * vy);
    f32 tmpY = ((qw * vy) + (qz * vx)) - (qx * vz);
    f32 tmpZ = ((qw * vz) + (qx * vy)) - (qy * vx);
    f32 tmpW = ((qx * vx) + (qy * vy)) + (qz * vz);
    f32 x = (((tmpW * qx) + (tmpX * qw)) - (tmpY * qz)) + (tmpZ * qy);
    f32 z = (((tmpW * qz) + (tmpZ * qw)) - (tmpX * qy)) + (tmpY * qx);
    f32 y = 0.0f;
    f32 inv = 1.0f / sqrtf(fmaxf(((x * x) + (y * y)) + (z * z), 0.0f));
    pOut->posX = inv * x;
    pOut->posY = inv * y;
    pOut->posZ = inv * z;
}

#else
#ifdef NON_MATCHING
// 5/60 words differ
void fldYawCalcQuat(fldPCDPosQuery *pOut, f32 yaw)
{
    f32 radians = yaw * 0.017453292f;
    f32 half = radians * 0.5f;
    f32 qy = j_sinf_got(half);
    f32 qw = j_cosf_got(half);
    f32 qx = 0.0f;
    f32 qz = 0.0f;
    f32 vx = 0.0f;
    f32 vy = 0.0f;
    f32 vz = 1.0f;
    f32 tmpX = ((qw * vx) + (qy * vz)) - (qz * vy);
    f32 tmpY = ((qw * vy) + (qz * vx)) - (qx * vz);
    f32 tmpZ = ((qw * vz) + (qx * vy)) - (qy * vx);
    f32 tmpW = ((qx * vx) + (qy * vy)) + (qz * vz);
    f32 x = (((tmpW * qx) + (tmpX * qw)) - (tmpY * qz)) + (tmpZ * qy);
    f32 z = (((tmpW * qz) + (tmpZ * qw)) - (tmpX * qy)) + (tmpY * qx);
    f32 y = 0.0f;
    f32 inv = 1.0f / sqrtf(fmaxf(((x * x) + (y * y)) + (z * z), 0.0f));
    pOut->posX = inv * x;
    pOut->posY = inv * y;
    pOut->posZ = inv * z;
}

#else
#ifdef NON_MATCHING
// 4/60 words differ
void fldYawCalcQuat(fldPCDPosQuery *pOut, f32 yaw)
{
    yaw = yaw * 0.017453292f;
    f32 half = yaw * 0.5f;
    f32 qy = j_sinf_got(half);
    f32 qw = j_cosf_got(half);
    f32 qx = 0.0f;
    f32 qz = 0.0f;
    f32 vx = 0.0f;
    f32 vy = 0.0f;
    f32 vz = 1.0f;
    f32 tmpX = ((qw * vx) + (qy * vz)) - (qz * vy);
    f32 tmpY = ((qw * vy) + (qz * vx)) - (qx * vz);
    f32 tmpZ = ((qw * vz) + (qx * vy)) - (qy * vx);
    f32 tmpW = ((qx * vx) + (qy * vy)) + (qz * vz);
    f32 x = (((tmpW * qx) + (tmpX * qw)) - (tmpY * qz)) + (tmpZ * qy);
    f32 z = (((tmpW * qz) + (tmpZ * qw)) - (tmpX * qy)) + (tmpY * qx);
    f32 inv = 1.0f / sqrtf(fmaxf(((x * x) + 0.0f) + (z * z), 0.0f));
    pOut->posX = inv * x;
    pOut->posY = inv * 0.0f;
    pOut->posZ = inv * z;
}

#else
#ifdef NON_MATCHING
// 8/60 words differ
void fldYawCalcQuat(fldPCDPosQuery *pOut, f32 yaw)
{
    yaw = yaw * 0.017453292f;
    f32 half = yaw * 0.5f;
    f32 qy = j_sinf_got(half);
    f32 qw = j_cosf_got(half);
    f32 qx = 0.0f;
    f32 qz = 0.0f;
    f32 vx = 0.0f;
    f32 vy = 0.0f;
    f32 vz = 1.0f;
    f32 tmpX = ((qw * vx) + (qy * vz)) - (qz * vy);
    f32 tmpY = ((qw * vy) + (qz * vx)) - (qx * vz);
    f32 tmpZ = ((qw * vz) + (qx * vy)) - (qy * vx);
    f32 tmpW = ((qx * vx) + (qy * vy)) + (qz * vz);
    f32 x = (((tmpW * qx) + (tmpX * qw)) - (tmpY * qz)) + (tmpZ * qy);
    f32 z = (((tmpW * qz) + (tmpZ * qw)) - (tmpX * qy)) + (tmpY * qx);
    f32 inv = 1.0f / sqrtf(fmaxf(((x * x) + 0.0f) + (z * z), 0.0f));
    pOut->posX = inv * x;
    pOut->posY = inv * 0.0f;
    pOut->posZ = inv * z;
}
#else
INCLUDE_ASM(fldYawCalcQuat);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldCrowdObjUpdateMove);
void fldCrowdObjSetPartFlag(fldCrowdObjFlags *pObj, s32 partIndex, bool bEnable)
{
    fldCrowdObjPart *pPart = &pObj->pParts[partIndex];
    u32 flags = pPart->flags & 0xFFFFFDFF;
    pPart->flags = flags | (bEnable ? 0x200 : 0);
}

#ifdef NON_MATCHING
// 20/40 words differ
void fldCrowdObjFadeIn(fldCrowdObjFade *pObj, s32 partIndex, s32 fadeTime)
{
    if (pObj != NULL && pObj->partCount > partIndex)
    {
        fldCrowdObjPart *pPart = &pObj->pParts[partIndex];
        if ((pPart->flags & 0x483) == 0)
        {
            pPart->flags |= 1;
            pObj->pParts[partIndex].fadeTimer = 0;
            pObj->pParts[partIndex].fadeTime = fadeTime;
            pObj->pParts[partIndex].alphaTarget = 255;
            pObj->pParts[partIndex].alphaStep = (s32)((f32)(pObj->pParts[partIndex].alphaTarget - pObj->pParts[partIndex].alpha) / (f32)pObj->pParts[partIndex].fadeTime);
        }
    }
}

#else
#ifdef NON_MATCHING
// 20/40 words differ
void fldCrowdObjFadeIn(fldCrowdObjFade *pObj, s32 partIndex, s32 fadeTime)
{
    if (pObj && pObj->partCount > partIndex)
    {
        if ((pObj->pParts[partIndex].flags & 0x483) == 0)
        {
            pObj->pParts[partIndex].flags |= 1;
            pObj->pParts[partIndex].fadeTimer = 0;
            pObj->pParts[partIndex].fadeTime = fadeTime;
            pObj->pParts[partIndex].alphaTarget = 0xFF;
            pObj->pParts[partIndex].alphaStep = (s32)((f32)(pObj->pParts[partIndex].alphaTarget - pObj->pParts[partIndex].alpha) / (f32)pObj->pParts[partIndex].fadeTime);
        }
    }
}
#else
INCLUDE_ASM(fldCrowdObjFadeIn);
#endif

#endif

#ifdef NON_MATCHING
// 19/40 words differ
void fldCrowdObjFadeOut(fldCrowdObjFade *pObj, s32 partIndex, s32 fadeTime)
{
    if (pObj != NULL && pObj->partCount > partIndex)
    {
        u32 *pFlags = &pObj->pParts[partIndex].flags;
        if ((*pFlags & 0x503) == 0)
        {
            *pFlags |= 2;
            pObj->pParts[partIndex].fadeTimer = 0;
            pObj->pParts[partIndex].fadeTime = fadeTime;
            pObj->pParts[partIndex].alphaTarget = 0;
            pObj->pParts[partIndex].alphaStep = (s32)((f32)(pObj->pParts[partIndex].alphaTarget - pObj->pParts[partIndex].alpha) / (f32)pObj->pParts[partIndex].fadeTime);
        }
    }
}

#else
#ifdef NON_MATCHING
// 19/40 words differ
void fldCrowdObjFadeOut(fldCrowdObjFade *pObj, s32 partIndex, s32 fadeTime)
{
    if (pObj && pObj->partCount > partIndex)
    {
        if ((pObj->pParts[partIndex].flags & 0x503) == 0)
        {
            pObj->pParts[partIndex].flags |= 2;
            pObj->pParts[partIndex].fadeTimer = 0;
            pObj->pParts[partIndex].fadeTime = fadeTime;
            pObj->pParts[partIndex].alphaTarget = 0;
            pObj->pParts[partIndex].alphaStep = (s32)((f32)(pObj->pParts[partIndex].alphaTarget - pObj->pParts[partIndex].alpha) / (f32)pObj->pParts[partIndex].fadeTime);
        }
    }
}
#else
INCLUDE_ASM(fldCrowdObjFadeOut);
#endif

#endif

gfdNode_FA9570_ret_t *fldModelGetNodeInfo(fldUnitAnimalBuffer *pBuffer)
{
    if (pBuffer)
    {
        return (gfdNode_FA9570_ret_t *)gfdNodeGetTranslate(pBuffer->pNode);
    }
    return NULL;
}

#ifdef NON_MATCHING
// 20/48 words differ
void fldCrowdObjSetAnim(fldCrowdObjAnim *pObj, u32 animId, u32 blend, f32 speed, f32 weight)
{
    s64 i;
    fldCrowdObjPart *pPart;

    if (pObj != NULL && (pObj->flags & 4) && pObj->partCount >= 1)
    {
        i = 0;
        do
        {
            pPart = &pObj->pParts[i];
            if (pPart->animId != animId)
            {
                appResrcAnimationSet(pPart->pResrc, 0, animId, blend, speed, weight);
                pObj->pParts[i].animId = animId;
            }
            i++;
        } while (i < pObj->partCount);
    }
}

#else
#ifdef NON_MATCHING
// 20/48 words differ
void fldCrowdObjSetAnim(fldCrowdObjAnim *pObj, u32 animId, u32 a2, f32 a3, f32 a4)
{
    s32 partCount;
    s64 i;

    if (pObj)
    {
        if (pObj->flags & 4)
        {
            partCount = pObj->partCount;
            if (partCount >= 1)
            {
                for (i = 0; i < partCount; i++)
                {
                    if (pObj->pParts[i].animId != animId)
                    {
                        appResrcAnimationSet(pObj->pParts[i].pResrc, 0, animId, a2, a3, a4);
                        pObj->pParts[i].animId = animId;
                        partCount = pObj->partCount;
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM(fldCrowdObjSetAnim);
#endif

#endif

#ifdef NON_MATCHING
// 2/36 words differ
void fldCrowdObjSetColor(fldCrowdObjAnim *pObj, s32 partIndex, u32 color)
{
    if (pObj != NULL && pObj->partCount > partIndex)
    {
        fldCrowdObjPart *pParts = pObj->pParts;
        if (pParts[partIndex].color == 0)
        {
            u32 rgb = color & 0xFFFFFF00;
            s64 index = partIndex;
            if (pObj->flags & 4)
            {
                gfdMeshSetMaterialColor(appResrcGetMesh(pParts[index].pResrc), rgb);
                pParts = pObj->pParts;
            }
            pParts[index].color = rgb;
        }
    }
}

#else
void fldCrowdObjSetColor(fldCrowdObjAnim *pObj, s32 partIndex, u32 color)
{
    u32 value = color & 0xFFFFFF00;

    if (pObj && pObj->partCount > partIndex)
    {
        if (pObj->pParts[partIndex].color == 0)
        {
            if (pObj->flags & 4)
            {
                gfdMeshSetMaterialColor(appResrcGetMesh(pObj->pParts[partIndex].pResrc), value);
            }
            pObj->pParts[partIndex].color = value;
        }
    }
}

#endif
