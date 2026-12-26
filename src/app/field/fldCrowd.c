#include "include_asm.h"
#include "app/field/fldCrowd.h"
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
INCLUDE_ASM(fldVecTableGetEntry);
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

INCLUDE_ASM(fldYawCalcQuat);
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
