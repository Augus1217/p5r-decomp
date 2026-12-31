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

/// Size 0xC.
typedef struct evtTaskLocalRequest_tag
{
    s32 majorNo; ///< 0x0
    s32 minorNo; ///< 0x4
    u8 bAfterFlag; ///< 0x8
    u8 bCreateFromPath; ///< 0x9
    u8 unka[2]; ///< 0xA
} evtTaskLocalRequest;
SIZE_ASSERT(evtTaskLocalRequest, 12);
OFFSET_ASSERT(evtTaskLocalRequest, majorNo, 0);
OFFSET_ASSERT(evtTaskLocalRequest, minorNo, 4);
OFFSET_ASSERT(evtTaskLocalRequest, bAfterFlag, 8);
OFFSET_ASSERT(evtTaskLocalRequest, bCreateFromPath, 9);
OFFSET_ASSERT(evtTaskLocalRequest, unka, 10);

#ifdef __cplusplus
extern "C" {
#endif
bool evtTaskCreate(gfdTask *a_ParentTaskID, s32 a_FileMajorNo, s32 a_FileMinorNo);
bool evtFileGetGameTaskEndFlag(void);
s32 evtFileIsGameTaskReady(void);
s32 evtTaskGetEventIdOpt(u32 *pMajorId, u32 *pMinorId);
bool evtTaskIsReady(void);
s64 evtTaskSetFlag(bool on);
gfdTask *evtTaskSetPauseFlag(bool on);
bool evtTaskCheckEplFlag(void);
s64 evtTaskSetEvtActive(s64 a1);
s64 checkEventViewer(void);
void evtTaskSetFastForward(char a1);
void evtTaskSetEnableCtrlKey(bool bEnable);
s32 evtTaskGetEventId(u32 *pMajorId, u32 *pMinorId);
void evtTaskCallSequence(s32 id, s32 arg);
s64 evtTaskCallSequenceEx(s32 id, s32 arg, bool flag);
void evtTaskLocalCreateFromPath(evtTaskLocalRequest *pRequest, char *pFilePath);
bool evtTaskGetTask(void);
void evtTaskSetExitFlag(void);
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
bool evtTaskCheckHeaderType(void);
s64 evtTaskResetEventState(void);
void evtCtrlSetPause(evtCtrlPauseTargetContext *pCtrlPauseTargetContext, char bPause, char bMovie);
extern const char evtTaskName[11];
extern u8 evtCtrlPauseFlag HIDDEN;
extern u64 s_TaskID HIDDEN;
extern u64 evtTaskUid HIDDEN;
#ifdef __cplusplus
}
#endif
