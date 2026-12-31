#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x498.
typedef struct evtTaskWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 fileMajorNo; ///< 0x4
    s32 fileMinorNo; ///< 0x8
    u8 unkc[1028]; ///< 0xC
    evtFileWork_s *pEvtFile; ///< 0x410
    u8 unk418[8]; ///< 0x418
    evtCtrlWork_s *pEvtCtrl; ///< 0x420
    u8 unk428[8]; ///< 0x428
    s32 limit; ///< 0x430
    s32 flags; ///< 0x434
    u32 flagsHi; ///< 0x438
    u8 unk43c[16]; ///< 0x43C
    s32 state; ///< 0x44C
    u8 unk450[48]; ///< 0x450
    s32 eventArg; ///< 0x480
    s32 stepIndex; ///< 0x484
    s32 stepCount; ///< 0x488
    s32 shakeBaseDepth; ///< 0x48C
    s32 eventId; ///< 0x490
    s32 eventIndex; ///< 0x494
} evtTaskWork;
SIZE_ASSERT(evtTaskWork, 1176);
OFFSET_ASSERT(evtTaskWork, unk0, 0);
OFFSET_ASSERT(evtTaskWork, fileMajorNo, 4);
OFFSET_ASSERT(evtTaskWork, fileMinorNo, 8);
OFFSET_ASSERT(evtTaskWork, unkc, 12);
OFFSET_ASSERT(evtTaskWork, pEvtFile, 1040);
OFFSET_ASSERT(evtTaskWork, unk418, 1048);
OFFSET_ASSERT(evtTaskWork, pEvtCtrl, 1056);
OFFSET_ASSERT(evtTaskWork, unk428, 1064);
OFFSET_ASSERT(evtTaskWork, limit, 1072);
OFFSET_ASSERT(evtTaskWork, flags, 1076);
OFFSET_ASSERT(evtTaskWork, flagsHi, 1080);
OFFSET_ASSERT(evtTaskWork, unk43c, 1084);
OFFSET_ASSERT(evtTaskWork, state, 1100);
OFFSET_ASSERT(evtTaskWork, unk450, 1104);
OFFSET_ASSERT(evtTaskWork, eventArg, 1152);
OFFSET_ASSERT(evtTaskWork, stepIndex, 1156);
OFFSET_ASSERT(evtTaskWork, stepCount, 1160);
OFFSET_ASSERT(evtTaskWork, shakeBaseDepth, 1164);
OFFSET_ASSERT(evtTaskWork, eventId, 1168);
OFFSET_ASSERT(evtTaskWork, eventIndex, 1172);

#ifdef __cplusplus
extern "C" {
#endif
s32 evtFileIsTaskEnded(gfdTask *pTask);
s32 evtFileSetTaskOptions(gfdTask *pTask, bool hold, bool skip);
bool evtFileResetTaskState(gfdTask *pTask);
bool evtFileSetTaskState(gfdTask *pTask);
bool evtFileSetTaskHoldFlag(gfdTask *pTask, bool enable);
bool evtFileSetTaskAutoFlag(gfdTask *pTask, bool enable);
s32 evtFileGetEndMessageResult(gfdTask *pTask);
#ifdef __cplusplus
}
#endif
