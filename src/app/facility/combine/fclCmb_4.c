#include "include_asm.h"
#include "app/facility/combine/fclCmb_4.h"

INCLUDE_ASM(fclCombineReadStart); // __int64 fclCombineReadStart(gfdTask *, _QWORD)
INCLUDE_ASM(fclCmbPrepareIsNotActive); // bool fclCmbPrepareIsNotActive(gfdTask *a1)
INCLUDE_ASM(fclCmbTaskGetSlot); // __int64 fclCmbTaskGetSlot(gfdTask *a1, int a2)
INCLUDE_ASM(fclCmbTaskGetWorkEntry); // __int64 fclCmbTaskGetWorkEntry(gfdTask *, _QWORD)
INCLUDE_ASM(fclCombineSetMessageVarNum); // __int64 fclCombineSetMessageVarNum(gfdTask *, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(fclCmbMisc_GetSourceNum); // __int64 fclCmbMisc_GetSourceNum(gfdTask *, _QWORD, _QWORD)
INCLUDE_ASM(fclCmbTaskStartMes); // __int64 fclCmbTaskStartMes(gfdTask *a1, int a2, unsigned int a3)
INCLUDE_ASM(fclCmbMessageSetSelect); // void fclCmbMessageSetSelect(gfdTask *, int, unsigned int, char)
INCLUDE_ASM(fclCmbTaskSetMes); // __int64 fclCmbTaskSetMes(gfdTask *a1, int a2, unsigned int a3, unsigned int a4, unsigned int a5)
INCLUDE_ASM(fclCombineCmbAccidentUpdate); // __int64 fclCombineCmbAccidentUpdate(gfdTask *, _QWORD)
INCLUDE_ASM(fclCombineIsMsgSet); // bool fclCombineIsMsgSet(gfdTask *a1, int a2)
INCLUDE_ASM(fclCmbGetAccidentResult); // __int64 fclCmbGetAccidentResult(gfdTask *, _QWORD)
INCLUDE_ASM(fclCmbStartScript); // __int64 fclCmbStartScript(gfdTask *, _QWORD)
