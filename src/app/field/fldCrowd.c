#include "include_asm.h"
#include "app/field/fldCrowd.h"
#include "target/core/src/graphics/gfdNode.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldCarCtrl.h"
#include "target/core/src/graphics/gfdNode.h"
#include "lib/nn/gfx/detail.h"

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

INCLUDE_ASM(fldCrowdObjRequest);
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

INCLUDE_ASM(fldCrowdObjSetAlpha);
INCLUDE_ASM(fldCrowdObjRelease);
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
INCLUDE_ASM(fldYawCalcQuat);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldCrowdObjUpdateMove);
INCLUDE_ASM(fldCrowdObjSetPartFlag);
INCLUDE_ASM(fldCrowdObjFadeIn);
INCLUDE_ASM(fldCrowdObjFadeOut);
gfdNode_FA9570_ret_t *fldModelGetNodeInfo(fldUnitAnimalBuffer *pBuffer)
{
    if (pBuffer)
    {
        return (gfdNode_FA9570_ret_t *)gfdNodeGetTranslate(pBuffer->pNode);
    }
    return NULL;
}

INCLUDE_ASM(fldCrowdObjSetAnim);
INCLUDE_ASM(fldCrowdObjSetColor);
