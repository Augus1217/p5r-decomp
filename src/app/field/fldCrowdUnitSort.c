#include "include_asm.h"
#include "app/field/fldCrowdUnitSort.h"

INCLUDE_ASM(fldCrowdUnitReleaseRes); // void fldCrowdUnitReleaseRes(fldCrowdUnitRes *)
INCLUDE_ASM(fldCrowdUnitNpcTask); // __int64 fldCrowdUnitNpcTask(gfdTask *a1)
INCLUDE_ASM(fldCrowdCtrlReleaseItems); // __int64 fldCrowdCtrlReleaseItems(gfdTask *)
INCLUDE_ASM(fldCrowdUnitStableSort); // void fldCrowdUnitStableSort(fldCrowdUnitSortSlot *, __int64 *, __int64, unsigned __int64, __int64 *, signed __int64)
INCLUDE_ASM(fldCrowdUnitSortToBuf); // void fldCrowdUnitSortToBuf(fldCrowdUnitSortSlot *, __int64 *, __int64, unsigned __int64, fldCrowdUnitSortCtx *)
INCLUDE_ASM(fldCrowdUnitMergeInPlace); // void fldCrowdUnitMergeInPlace(fldCrowdUnitMergeElem *, __int64 *, char *, __int64, __int64, __int64, fldCrowdUnitMergeBuf *, __int64)
INCLUDE_ASM(fldCrowdTargetDistanceCalc); // unsigned __int8 *fldCrowdTargetDistanceCalc(fldCrowdCtrlUnit *, fldCrowdCtrlTarget *)
