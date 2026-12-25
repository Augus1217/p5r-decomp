#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct sdlSchedulerSceneWork_tag
{
    s64 pSceneTask; ///< 0x0
    s32 savedId; ///< 0x8
    s32 savedNum; ///< 0xC
    s32 savedState; ///< 0x10
    s32 savedArg; ///< 0x14
    s32 savedFlag; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 sceneState; ///< 0x20
    s64 sceneTimer; ///< 0x28
} sdlSchedulerSceneWork_t;
SIZE_ASSERT(sdlSchedulerSceneWork_t, 48);
OFFSET_ASSERT(sdlSchedulerSceneWork_t, pSceneTask, 0);
OFFSET_ASSERT(sdlSchedulerSceneWork_t, savedId, 8);
OFFSET_ASSERT(sdlSchedulerSceneWork_t, savedNum, 12);
OFFSET_ASSERT(sdlSchedulerSceneWork_t, savedState, 16);
OFFSET_ASSERT(sdlSchedulerSceneWork_t, savedArg, 20);
OFFSET_ASSERT(sdlSchedulerSceneWork_t, savedFlag, 24);
OFFSET_ASSERT(sdlSchedulerSceneWork_t, unk1c, 28);
OFFSET_ASSERT(sdlSchedulerSceneWork_t, sceneState, 32);
OFFSET_ASSERT(sdlSchedulerSceneWork_t, sceneTimer, 40);

/// Size 0x38.
typedef struct sdlSchedulerTimeTable_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} sdlSchedulerTimeTable;
SIZE_ASSERT(sdlSchedulerTimeTable, 56);
OFFSET_ASSERT(sdlSchedulerTimeTable, unk0, 0);
OFFSET_ASSERT(sdlSchedulerTimeTable, unk8, 8);
OFFSET_ASSERT(sdlSchedulerTimeTable, unk10, 16);
OFFSET_ASSERT(sdlSchedulerTimeTable, unk18, 24);
OFFSET_ASSERT(sdlSchedulerTimeTable, unk20, 32);
OFFSET_ASSERT(sdlSchedulerTimeTable, unk28, 40);
OFFSET_ASSERT(sdlSchedulerTimeTable, unk30, 48);

#ifdef __cplusplus
extern "C" {
#endif
void startSceneChange(void);
char syncSceneChange(void);
s32 cldSchedulerIsSceneChange(void);
s64 cldSchedulerInitialize(void);
gfdTask *cldSchedulerStartProcess(u16 prevDay, u8 prevTime);
s64 sdlSchedulerCalc(gfdTask *id, f32 deltaTime) HIDDEN;
void sdlSchedulerRelease(gfdTask *id) HIDDEN;
void cldSchedulerSetCalenderNotCall(void);
void cldSchedulerKillProcess(void);
s16 cldSchedulerUpdateDay(void);
s64 sceneChangeProc(gfdTask *id, f32 deltaTime) HIDDEN;
u32 cldBitIsSet(u32 value);
extern sdlSchedulerTimeTable SDL_SCHEDULER_TIME_TABLE HIDDEN;
extern s32 cldSchedulerDay HIDDEN;
extern sdlSchedulerSceneWork_t sdlSchedulerSceneWork HIDDEN;
#ifdef __cplusplus
}
#endif
