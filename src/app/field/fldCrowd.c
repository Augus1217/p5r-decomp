#include "include_asm.h"
#include "app/field/fldCrowd.h"
#include "target/core/src/graphics/gfdNode.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(fldCrowdObjUpdate);
INCLUDE_ASM(fldModelListUpdate);
s32 fldModelCompareDepth(fldSortKey *a0, fldSortKeyRef *a1)
{
    return a0->dist - a1->dist;
}

INCLUDE_ASM(fldModelCreate);
s32 fldModelSetFlag(fldUnitAnimalSlot *a0)
{
    a0->flags |= 1;
    return 1;
}

INCLUDE_ASM(fldCrowdObjRequest);
INCLUDE_ASM(fldCrowdObjSetup);
INCLUDE_ASM(fldVecTableGetEntry);
INCLUDE_ASM(fldModelSetScale);
INCLUDE_ASM(fldModelNop);
void fldCrowdObjSetTranslate(fldCrowdObjTransformTarget *a0, _VmathVector3 *a1)
{
    if (a0)
    {
        gfdNodeSetRotate(a0->pNode, (_VmathQuat *)a1);
    }
}

INCLUDE_ASM(fldCrowdObjSetAlpha);
INCLUDE_ASM(fldCrowdObjRelease);
INCLUDE_ASM(fldModelDestroy);
INCLUDE_ASM(fldModelDetach);
INCLUDE_ASM(fldModelAttach);
#ifdef NON_MATCHING
// 1/11 words differ
fldAnimalResult *fldTypeGetEntry(s64 a1)
{
    s32 type = a1;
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
f32 fldVecCalcAngle(fldUnitAnimalPoint *a0)
{
    return j_atan2f_got(a0->dirY, a0->dirX) * 57.29578f;
}

INCLUDE_ASM(fldYawCalcQuat);
INCLUDE_ASM(fldCrowdObjUpdateMove);
INCLUDE_ASM(fldCrowdObjSetPartFlag);
INCLUDE_ASM(fldCrowdObjFadeIn);
INCLUDE_ASM(fldCrowdObjFadeOut);
gfdNode_FA9570_ret_t *fldModelGetNodeInfo(fldUnitAnimalBuffer *a0)
{
    if (a0)
    {
        return (gfdNode_FA9570_ret_t *)gfdNodeGetTranslate(a0->pNode);
    }
    return NULL;
}

INCLUDE_ASM(fldCrowdObjSetAnim);
INCLUDE_ASM(fldCrowdObjSetColor);
