#include "include_asm.h"
#include "app/event/command/evtCmdTable.h"

INCLUDE_ASM(evtCmdTableFileParamConvert); // char evtCmdTableFileParamConvert(evtFileCommandData_s *a_pCommandData, unsigned int paramSize, void *sourceParam, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtGetCommandCode); // evtFileCommandCode_t *evtGetCommandCode(int CmdType)
INCLUDE_ASM(evtGetCommandData); // evtCommandData_t *evtGetCommandData(int CmdType)
INCLUDE_ASM(evtFileAbberrationTaskStart); // void evtFileAbberrationTaskStart()
