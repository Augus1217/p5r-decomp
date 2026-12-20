#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x490.
typedef struct evtTaskWork_tag
{
    u8 unk0[1040]; ///< 0x0
    evtFileWork_s *pEvtFile; ///< 0x410
    u8 unk418[8]; ///< 0x418
    s64 pEvtCtrl; ///< 0x420
    u8 unk428[12]; ///< 0x428
    s32 flags; ///< 0x434
    u8 unk438[20]; ///< 0x438
    s32 state; ///< 0x44C
    u8 unk450[52]; ///< 0x450
    s32 stepIndex; ///< 0x484
    s32 stepCount; ///< 0x488
    s32 shakeBaseDepth; ///< 0x48C
} evtTaskWork;
SIZE_ASSERT(evtTaskWork, 1168);
OFFSET_ASSERT(evtTaskWork, unk0, 0);
OFFSET_ASSERT(evtTaskWork, pEvtFile, 1040);
OFFSET_ASSERT(evtTaskWork, unk418, 1048);
OFFSET_ASSERT(evtTaskWork, pEvtCtrl, 1056);
OFFSET_ASSERT(evtTaskWork, unk428, 1064);
OFFSET_ASSERT(evtTaskWork, flags, 1076);
OFFSET_ASSERT(evtTaskWork, unk438, 1080);
OFFSET_ASSERT(evtTaskWork, state, 1100);
OFFSET_ASSERT(evtTaskWork, unk450, 1104);
OFFSET_ASSERT(evtTaskWork, stepIndex, 1156);
OFFSET_ASSERT(evtTaskWork, stepCount, 1160);
OFFSET_ASSERT(evtTaskWork, shakeBaseDepth, 1164);

#ifdef __cplusplus
extern "C" {
#endif
s32 evtFileIsTaskEnded(s64 a1);
gfdTask *evtFileSetTaskOptions(gfdTask *result, char a1, char a3);
s32 evtFileResetTaskState(gfdTask *task);
s32 evtFileSetTaskState(gfdTask *task);
gfdTask *evtFileSetTaskHoldFlag(gfdTask *result, bool a1);
gfdTask *evtFileSetTaskAutoFlag(gfdTask *result, bool a1);
s32 evtFileGetEndMessageResult(gfdTask *a1);
#ifdef __cplusplus
}
#endif
