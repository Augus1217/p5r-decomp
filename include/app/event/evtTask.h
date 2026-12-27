#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x428.
typedef struct evtCtrlPauseTargetContext_tag
{
    u8 unk0[1056]; ///< 0x0
    s64 pCmd; ///< 0x420
} evtCtrlPauseTargetContext;
SIZE_ASSERT(evtCtrlPauseTargetContext, 1064);
OFFSET_ASSERT(evtCtrlPauseTargetContext, unk0, 0);
OFFSET_ASSERT(evtCtrlPauseTargetContext, pCmd, 1056);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *evtTaskCreate(gfdTask *a_ParentTaskID, s32 a_FileMajorNo, s32 a_FileMinorNo);
gfdTask *evtFileGetGameTaskEndFlag(void);
s32 evtFileIsGameTaskReady(void);
s32 evtTaskGetEventIdOpt(u32 *pMajorId, u32 *pMinorId);
bool evtTaskIsReady(void);
s64 evtTaskSetFlag(bool on);
gfdTask *evtTaskSetPauseFlag(bool on);
s32 evtTaskCheckEplFlag(void);
s64 evtTaskSetEvtActive(s64 a1);
s64 checkEventViewer(void);
void evtTaskSetFastForward(char a1);
void evtTaskSetEnableCtrlKey(char bEnable);
s32 evtTaskGetEventId(u32 *pMajorId, u32 *pMinorId);
void evtTaskCallSequence(s32 id, s32 arg);
s64 evtTaskCallSequenceEx(s32 id, s32 arg, bool flag);
char evtTaskLocalCreateFromPath(gfdTask *a_ParentTaskID, char *a_pFilePath);
gfdTask *evtTaskGetTask(void);
gfdTask *evtTaskSetExitFlag(void);
void evtTaskNoopUpdate(s64 a0);
s64 evtTaskReturnZero(void);
void evtTaskNoopRender(s64 a0);
s32 evtTaskCommand_CALL_EVENT(void);
s64 cmmCommand_CALL_EVENT_TEST(void);
s64 cmmCommand_CALL_EVENT_PREPARE(void);
gfdTask *evtTaskCheckEventInTable(void);
bool evtTaskIsActive(void);
bool evtTaskGetFlag(void);
gfdTask *evtTaskSetViewerIds(s32 eventId, s32 eventIndex);
gfdTask *evtTaskGetViewerIds(s32 *eventId, s32 *eventIndex);
gfdTask *evtTaskCheckHeaderType(void);
s64 evtTaskResetEventState(void);
void evtCtrlSetPause(evtCtrlPauseTargetContext *pCtrlPauseTargetContext, bool bPause, bool bMovie);
extern const char *evtTaskName HIDDEN;
extern u8 evtCtrlPauseFlag HIDDEN;
extern u64 s_TaskID HIDDEN;
extern u64 evtTaskUid HIDDEN;
#ifdef __cplusplus
}
#endif
