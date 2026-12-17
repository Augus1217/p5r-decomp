#include "include_asm.h"
#include "app/facility/combine/fclCmb_4.h"

INCLUDE_ASM(fclCombineReadStart); // __int64 fclCombineReadStart(gfdTask_tag *, _QWORD)
INCLUDE_ASM(fclCmbPrepareIsNotActive); // bool fclCmbPrepareIsNotActive(gfdTask_tag *a1)
INCLUDE_ASM(fclCmbTaskGetSlot); // __int64 fclCmbTaskGetSlot(gfdTask_tag *a1, int a2)
INCLUDE_ASM(fclCmbTaskGetWorkEntry); // __int64 fclCmbTaskGetWorkEntry(gfdTask_tag *, _QWORD)
INCLUDE_ASM(fclCombineSetMessageVarNum); // __int64 fclCombineSetMessageVarNum(gfdTask_tag *, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(fclCmbMisc_GetSourceNum); // __int64 fclCmbMisc_GetSourceNum(gfdTask_tag *, _QWORD, _QWORD)
INCLUDE_ASM(fclCmbTaskStartMes); // __int64 fclCmbTaskStartMes(gfdTask_tag *a1, int a2, unsigned int a3)
INCLUDE_ASM(fclCmbMessageSetSelect); // void fclCmbMessageSetSelect(gfdTask_tag *, int, unsigned int, char)
INCLUDE_ASM(fclCmbTaskSetMes); // __int64 fclCmbTaskSetMes(gfdTask_tag *a1, int a2, unsigned int a3, unsigned int a4, unsigned int a5)
INCLUDE_ASM(fclCombineCmbAccidentUpdate); // __int64 fclCombineCmbAccidentUpdate(gfdTask_tag *, _QWORD)
INCLUDE_ASM(fclCombineIsMsgSet); // bool fclCombineIsMsgSet(gfdTask_tag *a1, int a2)
INCLUDE_ASM(fclCmbGetAccidentResult); // __int64 fclCmbGetAccidentResult(gfdTask_tag *, _QWORD)
INCLUDE_ASM(fclCmbStartScript); // __int64 fclCmbStartScript(gfdTask_tag *, _QWORD)
