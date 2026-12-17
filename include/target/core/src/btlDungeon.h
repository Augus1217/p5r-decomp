#pragma once

#include "types.h"
#include "forward.h"

struct gfdAudienceSlot_tag
{
    u8 unk0[672];
    s32 frameCount;
    f32 duration;
};
SIZE_ASSERT(gfdAudienceSlot_tag, 680);
OFFSET_ASSERT(gfdAudienceSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdAudienceSlot_tag, frameCount, 672);
OFFSET_ASSERT(gfdAudienceSlot_tag, duration, 676);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *gfdAudienceSlotGet(s64 a0, gfdAudienceSlot_tag *a1, s32 a2, s32 a3);
s64 gfdNoop(void);
void gfdReceptionAudienceDraw(s64 a0, fldCtx_tag *a1);
s64 gfdCheckChunkStart(gfdTask_tag *a0);
s64 royalNetworkPlayGOMessageBmd(gfdTask_tag *a0);
s64 gfdCheckChunkFree(gfdTask_tag *a0);
s64 gfdPlayGOResultGet(u32 *a1);
gfdTaskHandle_tag *gfdDungeonMatchStart(void);
s64 gfdDungeonMatchProc(gfdTask_tag *a0);
s64 gfdDungeonMatchFree(gfdTask_tag *a0);
s64 gfdGameTryEnter(void);
s64 gfdGameIsRunning(void);
s64 gfdGameTryPause(void);
s64 gfdGameIsPlaying(void);
bool gameIsSaveEnabled(gfdTask_tag *a0);
s64 btlDungeonMatchCheckReady(void);
s64 btlDungeonMatchStartRequest(s64 a1, s64 a1_, s64 a3);
s64 btlDungeonMatchUpdate(void);
s64 btlDungeonMatchAdvance(void);
s64 btlPackageGetCapacity(void);
void btlNetLoginProcStart(s64 a0, char a1);
s64 appSoftKeyboardTask(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
