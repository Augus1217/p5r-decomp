#include "include_asm.h"
#include "app/facility/fclPersona.h"

INCLUDE_ASM(fclPersonaWorkSortInsertion); // void fclPersonaWorkSortInsertion(void *, __int64 *, __int64, unsigned __int64, char *, signed __int64)
INCLUDE_ASM(fclPersonaWorkSortMergeRange); // void fclPersonaWorkSortMergeRange(fclPersonaWorkEntry_tag *, __int64 *, __int64, unsigned __int64, char *)
INCLUDE_ASM(fclPersonaWorkSortMergeStep); // __int64 fclPersonaWorkSortMergeStep(void *, fclPersonaWorkEntry_tag *, char *, __int64, __int64, __int64, fclPersonaWorkEntry_tag *, __int64)
INCLUDE_ASM(fclCmbCpdSelectPersona); // __int64 fclCmbCpdSelectPersona(fclCmbCpdMenu_tag *, datPersonaWork_tag *, _QWORD)
INCLUDE_ASM(fclCmbCpdUpdateButtonState); // __int64 fclCmbCpdUpdateButtonState(fclCmbCpdMenu_tag *, char)
INCLUDE_ASM(fclPersonaWorkSortMerge); // void fclPersonaWorkSortMerge(void *, __int64 *, __int64, unsigned __int64, __int64 *, signed __int64)
INCLUDE_ASM(fclPersonaWorkSortMergeToBuffer); // void fclPersonaWorkSortMergeToBuffer(fclPersonaWorkMergeItem_tag *, __int64 *, __int64, unsigned __int64, __int64 *)
INCLUDE_ASM(fclPersonaWorkSortMergeAdaptive); // __int64 fclPersonaWorkSortMergeAdaptive(__int64 result, datPersonaWork_tag *a2, datPersonaWork_tag *a3, __int64 a4, __int64 a5, __int64 a6, fclPersonaWorkEntry_tag *, __int64 a8)
INCLUDE_ASM(fclPersonaWorkSortCompare); // __int64 fclPersonaWorkSortCompare(datPersonaWork_tag *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(fclPersonaWorkSortLess); // __int64 fclPersonaWorkSortLess(datPersonaWork_tag *a1, datPersonaWork_tag *a2)
INCLUDE_ASM(fclPersonaWorkSortMergeSort); // __int64 fclPersonaWorkSortMergeSort(datPersonaWork_tag *result, datPersonaWork_tag *a2, __int64 a3, unsigned __int64 a4, __int64 *a5)
INCLUDE_ASM(fclPersonaWorkSortMergeInPlace); // __int64 fclPersonaWorkSortMergeInPlace(unsigned __int64, datPersonaWork_tag *, datPersonaWork_tag *, __int64, __int64, __int64, __int64, __int64)
INCLUDE_ASM(fclCmbCpdBuyPersonaCheck); // __int64 fclCmbCpdBuyPersonaCheck(fclCmbCpdBuyMenu_tag *)
INCLUDE_ASM(fclCmbMiscCheckFormat); // __int64 fclCmbMiscCheckFormat(fclCmbMiscPersonaList_tag *)
