#include "include_asm.h"
#include "app/field/fldCrowd.h"

INCLUDE_ASM(fldCrowdObjUpdate);
INCLUDE_ASM(fldModelListUpdate);
#ifdef NON_MATCHING
// 3/6 words differ
s64 fldModelCompareDepth(fldSortKey *a0, fldSortKeyRef *a1)
{
    return (s32)(a0->dist - a1->dist);
}
#else
INCLUDE_ASM(fldModelCompareDepth);
#endif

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
INCLUDE_ASM(fldCrowdObjSetTranslate);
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
INCLUDE_ASM(fldVecCalcAngle);
INCLUDE_ASM(fldYawCalcQuat);
INCLUDE_ASM(fldCrowdObjUpdateMove);
INCLUDE_ASM(fldCrowdObjSetPartFlag);
INCLUDE_ASM(fldCrowdObjFadeIn);
INCLUDE_ASM(fldCrowdObjFadeOut);
INCLUDE_ASM(fldModelGetNodeInfo);
INCLUDE_ASM(fldCrowdObjSetAnim);
INCLUDE_ASM(fldCrowdObjSetColor);
