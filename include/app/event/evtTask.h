#pragma once

#include "types.h"
#include "forward.h"

struct evtCtrlPauseTargetContext_tag
{
    u8 unk0[1056];
    s64 pCmd;
};
SIZE_ASSERT(evtCtrlPauseTargetContext_tag, 1064);
OFFSET_ASSERT(evtCtrlPauseTargetContext_tag, unk0, 0);
OFFSET_ASSERT(evtCtrlPauseTargetContext_tag, pCmd, 1056);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *evtTaskCreate(gfdTask_tag *a_ParentTaskID, s32 a_FileMajorNo, s32 a_FileMinorNo);
gfdTask_tag *evtFileGetGameTaskEndFlag(void);
s64 evtFileIsGameTaskReady(void);
s64 evtTaskGetEventIdOpt(u32 *a1, u32 *a1_);
bool evtTaskIsReady(void);
s64 evtTaskSetFlag(bool on);
gfdTask_tag *evtTaskSetPauseFlag(bool on);
s64 evtTaskCheckEplFlag(void);
s64 evtTaskSetEvtActive(s64 a1);
s64 checkEventViewer(void);
void evtTaskSetFastForward(char a1);
void evtTaskSetEnableCtrlKey(char a1);
s64 evtTaskGetEventId(u32 *a1, u32 *a1_);
void evtTaskCallSequence(s32 id, s32 arg);
s64 evtTaskCallSequenceEx(s32 id, s32 arg, bool flag);
char evtTaskLocalCreateFromPath(gfdTask_tag *a_ParentTaskID, char *a_pFilePath);
gfdTask_tag *evtTaskGetTask(void);
gfdTask_tag *evtTaskSetExitFlag(void);
void evtTaskNoopUpdate(s64 a0);
s64 evtTaskReturnZero(void);
void evtTaskNoopRender(s64 a0);
s32 evtTaskCommand_CALL_EVENT(void);
s64 cmmCommand_CALL_EVENT_TEST(void);
s64 cmmCommand_CALL_EVENT_PREPARE(void);
gfdTask_tag *evtTaskCheckEventInTable(void);
bool evtTaskIsActive(void);
bool evtTaskGetFlag(void);
gfdTask_tag *evtTaskSetViewerIds(s32 eventId, s32 eventIndex);
gfdTask_tag *evtTaskGetViewerIds(s32 *eventId, s32 *eventIndex);
gfdTask_tag *evtTaskCheckHeaderType(void);
s64 evtTaskResetEventState(void);
void evtCtrlSetPause(evtCtrlPauseTargetContext_tag *a0, char a1, char a2);
#ifdef __cplusplus
}
#endif
