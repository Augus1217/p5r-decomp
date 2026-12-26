#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fldCrossFadeState_tag
{
    gfdName *pTexture; ///< 0x0
    f32 timer; ///< 0x8
    f32 startTime; ///< 0xC
    f32 duration; ///< 0x10
    u8 flags; ///< 0x14
    u8 unk15[1]; ///< 0x15
    u8 stencilRef; ///< 0x16
    u8 stencilMask; ///< 0x17
} fldCrossFadeState;
SIZE_ASSERT(fldCrossFadeState, 24);
OFFSET_ASSERT(fldCrossFadeState, pTexture, 0);
OFFSET_ASSERT(fldCrossFadeState, timer, 8);
OFFSET_ASSERT(fldCrossFadeState, startTime, 12);
OFFSET_ASSERT(fldCrossFadeState, duration, 16);
OFFSET_ASSERT(fldCrossFadeState, flags, 20);
OFFSET_ASSERT(fldCrossFadeState, unk15, 21);
OFFSET_ASSERT(fldCrossFadeState, stencilRef, 22);
OFFSET_ASSERT(fldCrossFadeState, stencilMask, 23);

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
void fldCrossFadeSetFrame(gfdTask *result, s32 a1);
void fldCrossFadeSetMode(gfdTask *result, char stencilRef, char stencilMask);
void fldCrossFadeRenderCallback(void *pData, void *pUserData) HIDDEN;
s64 fldCrossFadeRender(fldCrossFadeState *pState, s64 prioArg);
#ifdef __cplusplus
}
#endif
