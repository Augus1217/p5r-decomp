#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct fldCrossFadeState_tag
{
    gfdName *pTexture; ///< 0x0
    f32 timer; ///< 0x8
    f32 startTime; ///< 0xC
    f32 duration; ///< 0x10
    u16 flags; ///< 0x14
    u8 stencilRef; ///< 0x16
    u8 stencilMask; ///< 0x17
    s32 frame; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} fldCrossFadeState;
SIZE_ASSERT(fldCrossFadeState, 32);
OFFSET_ASSERT(fldCrossFadeState, pTexture, 0);
OFFSET_ASSERT(fldCrossFadeState, timer, 8);
OFFSET_ASSERT(fldCrossFadeState, startTime, 12);
OFFSET_ASSERT(fldCrossFadeState, duration, 16);
OFFSET_ASSERT(fldCrossFadeState, flags, 20);
OFFSET_ASSERT(fldCrossFadeState, stencilRef, 22);
OFFSET_ASSERT(fldCrossFadeState, stencilMask, 23);
OFFSET_ASSERT(fldCrossFadeState, frame, 24);
OFFSET_ASSERT(fldCrossFadeState, unk1c, 28);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldCrossFadeStartEx(gfdTask *parent, f32 wait, f32 duration, u32 cptPrio, char bFrame);
s64 fldCrossFadeUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s64 fldCrossFadeTaskUpdate(fldCrossFadeTask *a0) HIDDEN;
void fldCrossFadeShutdown(gfdTask *id) HIDDEN;
s64 fldCrossFadeEnable(gfdTask *result);
s64 fldCrossFadeDisable(gfdTask *result);
s64 fldCrossFadeClearHold(gfdTask *result);
s64 fldCrossFadeSetHold(gfdTask *result);
void fldCrossFadeSetFrame(gfdTask *pTask, s32 frame);
void fldCrossFadeSetMode(gfdTask *pTask, u8 stencilRef, u8 stencilMask);
void fldCrossFadeRenderCallback(void *pData, void *pUserData) HIDDEN;
s64 fldCrossFadeRender(fldCrossFadeState *pState, s64 prioArg);
#ifdef __cplusplus
}
#endif
