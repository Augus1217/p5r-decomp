#pragma once

#include "types.h"
#include "forward.h"

struct fldCrossFadeState_tag
{
    s64 pTexture;
    f32 timer;
    f32 startTime;
    f32 duration;
    u8 flags;
    u8 unk15[1];
    u8 stencilRef;
    u8 stencilMask;
};
SIZE_ASSERT(fldCrossFadeState_tag, 24);
OFFSET_ASSERT(fldCrossFadeState_tag, pTexture, 0);
OFFSET_ASSERT(fldCrossFadeState_tag, timer, 8);
OFFSET_ASSERT(fldCrossFadeState_tag, startTime, 12);
OFFSET_ASSERT(fldCrossFadeState_tag, duration, 16);
OFFSET_ASSERT(fldCrossFadeState_tag, flags, 20);
OFFSET_ASSERT(fldCrossFadeState_tag, unk15, 21);
OFFSET_ASSERT(fldCrossFadeState_tag, stencilRef, 22);
OFFSET_ASSERT(fldCrossFadeState_tag, stencilMask, 23);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldCrossFadeStartEx(gfdTask_tag *parent, f32 wait, f32 duration, u32 cptPrio, char bFrame);
s64 fldCrossFadeUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldCrossFadeTaskUpdate(fldCrossFadeTask_tag *a0);
void fldCrossFadeShutdown(gfdTask_tag *id);
s64 fldCrossFadeEnable(gfdTask_tag *result);
s64 fldCrossFadeDisable(gfdTask_tag *result);
s64 fldCrossFadeClearHold(gfdTask_tag *result);
s64 fldCrossFadeSetHold(gfdTask_tag *result);
void fldCrossFadeSetFrame(gfdTask_tag *result, s32 a1);
void fldCrossFadeSetMode(gfdTask_tag *result, char a1, char a3);
void fldCrossFadeRenderCallback(void *pData, void *pUserData);
s64 fldCrossFadeRender(fldCrossFadeState_tag *a0, s64 a1);
#ifdef __cplusplus
}
#endif
