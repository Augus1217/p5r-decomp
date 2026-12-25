#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2A8.
typedef struct gfdAudienceSlot_tag
{
    u8 unk0[672]; ///< 0x0
    s32 frameCount; ///< 0x2A0
    f32 duration; ///< 0x2A4
} gfdAudienceSlot;
SIZE_ASSERT(gfdAudienceSlot, 680);
OFFSET_ASSERT(gfdAudienceSlot, unk0, 0);
OFFSET_ASSERT(gfdAudienceSlot, frameCount, 672);
OFFSET_ASSERT(gfdAudienceSlot, duration, 676);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *gfdAudienceSlotGet(s64 a0, gfdAudienceSlot *a1, s32 a2, s32 a3);
s64 gfdNoop(void);
void gfdReceptionAudienceDraw(s64 a0, fldCtx *a1);
s64 gfdCheckChunkStart(gfdTask *a0);
s64 royalNetworkPlayGOMessageBmd(gfdTask *a0);
void gfdCheckChunkFree(gfdTask *pTask);
s32 gfdPlayGOResultGet(u32 *a1);
gfdTaskHandle *gfdDungeonMatchStart(void);
s64 gfdDungeonMatchProc(gfdTask *a0);
s64 gfdDungeonMatchFree(gfdTask *a0);
bool gfdGameTryEnter(void);
s32 gfdGameIsRunning(void);
bool gfdGameTryPause(void);
s32 gfdGameIsPlaying(void);
bool gameIsSaveEnabled(void);
s32 btlDungeonMatchCheckReady(void);
s32 btlDungeonMatchStartRequest(s64 a1, s64 a2, s64 a3);
s32 btlDungeonMatchUpdate(void);
bool btlDungeonMatchAdvance(void);
s32 btlPackageGetCapacity(void);
void btlNetLoginProcStart(s64 a0, bool a1);
s64 appSoftKeyboardTask(gfdTask *a0);
extern u8 gfdCheckChunkBusy HIDDEN;
extern s32 gfdPlayGOResult HIDDEN;
extern gfdStateData *gameState HIDDEN;
#ifdef __cplusplus
}
#endif
