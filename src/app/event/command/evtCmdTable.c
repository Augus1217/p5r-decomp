#include "include_asm.h"
#include "app/event/command/evtCmdTable.h"
#include "app/event/evtCommand.h"

INCLUDE_ASM(evtCmdTableFileParamConvert);
evtFileCommandCode_t *evtGetCommandCode(s32 CmdType)
{
    evtCommandInfo_t *(*pFunc)(void) = (evtCommandInfo_t *(*)(void))EVT_FILE_COMMAND_FUNC_TABLE[CmdType];
    return pFunc()->pCommandCode;
}

evtCommandData_t *evtGetCommandData(s32 CmdType)
{
    evtCommandInfo_t *(*pFunc)(void) = (evtCommandInfo_t *(*)(void))EVT_FILE_COMMAND_FUNC_TABLE[CmdType];
    return pFunc()->pCommandData;
}

INCLUDE_ASM(evtFileAbberrationTaskStart);
