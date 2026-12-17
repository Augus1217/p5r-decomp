#include "include_asm.h"
#include "app/facility/fclPersona.h"

INCLUDE_ASM(fclPersonaWorkSortInsertion); // void fclPersonaWorkSortInsertion(void *, __int64 *, __int64, unsigned __int64, char *, signed __int64)
INCLUDE_ASM(fclPersonaWorkSortMergeRange); // void fclPersonaWorkSortMergeRange(fclPersonaWorkEntry *, __int64 *, __int64, unsigned __int64, char *)
INCLUDE_ASM(fclPersonaWorkSortMergeStep); // __int64 fclPersonaWorkSortMergeStep(void *, fclPersonaWorkEntry *, char *, __int64, __int64, __int64, fclPersonaWorkEntry *, __int64)
INCLUDE_ASM(fclCmbCpdSelectPersona); // __int64 fclCmbCpdSelectPersona(fclCmbCpdMenu *, datPersonaWork *, _QWORD)
INCLUDE_ASM(fclCmbCpdUpdateButtonState); // __int64 fclCmbCpdUpdateButtonState(fclCmbCpdMenu *, char)
INCLUDE_ASM(fclPersonaWorkSortMerge); // void fclPersonaWorkSortMerge(void *, __int64 *, __int64, unsigned __int64, __int64 *, signed __int64)
INCLUDE_ASM(fclPersonaWorkSortMergeToBuffer); // void fclPersonaWorkSortMergeToBuffer(fclPersonaWorkMergeItem *, __int64 *, __int64, unsigned __int64, __int64 *)
INCLUDE_ASM(fclPersonaWorkSortMergeAdaptive); // __int64 fclPersonaWorkSortMergeAdaptive(__int64 result, datPersonaWork *a2, datPersonaWork *a3, __int64 a4, __int64 a5, __int64 a6, fclPersonaWorkEntry *, __int64 a8)
INCLUDE_ASM(fclPersonaWorkSortCompare); // __int64 fclPersonaWorkSortCompare(datPersonaWork *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(fclPersonaWorkSortLess); // __int64 fclPersonaWorkSortLess(datPersonaWork *a1, datPersonaWork *a2)
INCLUDE_ASM(fclPersonaWorkSortMergeSort); // __int64 fclPersonaWorkSortMergeSort(datPersonaWork *result, datPersonaWork *a2, __int64 a3, unsigned __int64 a4, __int64 *a5)
INCLUDE_ASM(fclPersonaWorkSortMergeInPlace); // __int64 fclPersonaWorkSortMergeInPlace(unsigned __int64, datPersonaWork *, datPersonaWork *, __int64, __int64, __int64, __int64, __int64)
INCLUDE_ASM(fclCmbCpdBuyPersonaCheck); // __int64 fclCmbCpdBuyPersonaCheck(fclCmbCpdBuyMenu *)
INCLUDE_ASM(fclCmbMiscCheckFormat); // __int64 fclCmbMiscCheckFormat(fclCmbMiscPersonaList *)
