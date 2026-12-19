#include "include_asm.h"
#include "app/event/evtTask.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(evtTaskCreate);
INCLUDE_ASM(evtFileGetGameTaskEndFlag);
INCLUDE_ASM(evtFileIsGameTaskReady);
INCLUDE_ASM(evtTaskGetEventIdOpt);
INCLUDE_ASM(evtTaskIsReady);
INCLUDE_ASM(evtTaskSetFlag);
INCLUDE_ASM(evtTaskSetPauseFlag);
INCLUDE_ASM(evtTaskCheckEplFlag);
INCLUDE_ASM(evtTaskSetEvtActive);
INCLUDE_ASM(checkEventViewer);
INCLUDE_ASM(evtTaskSetFastForward);
INCLUDE_ASM(evtTaskSetEnableCtrlKey);
INCLUDE_ASM(evtTaskGetEventId);
INCLUDE_ASM(evtTaskCallSequence);
INCLUDE_ASM(evtTaskCallSequenceEx);
INCLUDE_ASM(evtTaskLocalCreateFromPath);
INCLUDE_ASM(evtTaskGetTask);
INCLUDE_ASM(evtTaskSetExitFlag);
INCLUDE_ASM(evtTaskNoopUpdate);
INCLUDE_ASM(evtTaskReturnZero);
INCLUDE_ASM(evtTaskNoopRender);
INCLUDE_ASM(evtTaskCommand_CALL_EVENT);
s64 cmmCommand_CALL_EVENT_TEST()
{
    return 1;
}

INCLUDE_ASM(cmmCommand_CALL_EVENT_PREPARE);
INCLUDE_ASM(evtTaskCheckEventInTable);
INCLUDE_ASM(evtTaskIsActive);
#ifdef NON_MATCHING
// 9/9 words differ
char evtTaskGetFlag(void)
{
    return datGetFlag(0x5000010E);
}

#else
INCLUDE_ASM(evtTaskGetFlag);
#endif

INCLUDE_ASM(evtTaskSetViewerIds);
INCLUDE_ASM(evtTaskGetViewerIds);
INCLUDE_ASM(evtTaskCheckHeaderType);
INCLUDE_ASM(evtTaskResetEventState);
INCLUDE_ASM(evtCtrlSetPause);
