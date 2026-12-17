#include "include_asm.h"
#include "app/field/fldCrowdUnitSort.h"

INCLUDE_ASM(fldCrowdUnitReleaseRes); // void fldCrowdUnitReleaseRes(fldCrowdUnitRes_tag *)
INCLUDE_ASM(fldCrowdUnitNpcTask); // __int64 fldCrowdUnitNpcTask(gfdTask_tag *a1)
INCLUDE_ASM(fldCrowdCtrlReleaseItems); // __int64 fldCrowdCtrlReleaseItems(gfdTask_tag *)
INCLUDE_ASM(fldCrowdUnitStableSort); // void fldCrowdUnitStableSort(fldCrowdUnitSortSlot_tag *, __int64 *, __int64, unsigned __int64, __int64 *, signed __int64)
INCLUDE_ASM(fldCrowdUnitSortToBuf); // void fldCrowdUnitSortToBuf(fldCrowdUnitSortSlot_tag *, __int64 *, __int64, unsigned __int64, fldCrowdUnitSortCtx_tag *)
INCLUDE_ASM(fldCrowdUnitMergeInPlace); // void fldCrowdUnitMergeInPlace(fldCrowdUnitMergeElem_tag *, __int64 *, char *, __int64, __int64, __int64, fldCrowdUnitMergeBuf_tag *, __int64)
INCLUDE_ASM(fldCrowdTargetDistanceCalc); // unsigned __int8 *fldCrowdTargetDistanceCalc(fldCrowdCtrlUnit_tag *, fldCrowdCtrlTarget_tag *)
