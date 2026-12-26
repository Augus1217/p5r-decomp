#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct evtWipeDrawArg_tag
{
    u8 unk0[12]; ///< 0x0
    s32 wipeType; ///< 0xC
    utlMoverWork_s *pMover; ///< 0x10
    u32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    gfdTexture *pTexture; ///< 0x20
    s32 mode; ///< 0x28
    s32 endFrame; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 ratio; ///< 0x38
    f32 nowTime; ///< 0x3C
    f32 endTime; ///< 0x40
    s32 isDone; ///< 0x44
    s32 isPending; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} evtWipeDrawArg;
SIZE_ASSERT(evtWipeDrawArg, 80);
OFFSET_ASSERT(evtWipeDrawArg, unk0, 0);
OFFSET_ASSERT(evtWipeDrawArg, wipeType, 12);
OFFSET_ASSERT(evtWipeDrawArg, pMover, 16);
OFFSET_ASSERT(evtWipeDrawArg, flags, 24);
OFFSET_ASSERT(evtWipeDrawArg, unk1c, 28);
OFFSET_ASSERT(evtWipeDrawArg, pTexture, 32);
OFFSET_ASSERT(evtWipeDrawArg, mode, 40);
OFFSET_ASSERT(evtWipeDrawArg, endFrame, 44);
OFFSET_ASSERT(evtWipeDrawArg, posX, 48);
OFFSET_ASSERT(evtWipeDrawArg, posY, 52);
OFFSET_ASSERT(evtWipeDrawArg, ratio, 56);
OFFSET_ASSERT(evtWipeDrawArg, nowTime, 60);
OFFSET_ASSERT(evtWipeDrawArg, endTime, 64);
OFFSET_ASSERT(evtWipeDrawArg, isDone, 68);
OFFSET_ASSERT(evtWipeDrawArg, isPending, 72);
OFFSET_ASSERT(evtWipeDrawArg, unk4c, 76);

#ifdef __cplusplus
extern "C" {
#endif
void WipeDrawCB(void *pData, evtWipeDrawArg *a1) HIDDEN;
void evtWipeTaskRequest(s32 WipeType, s32 TexType, s32 Mode, s32 FrameLength, shdOt_t *pOT);
s64 evtWipeTaskUpdate(gfdTask *pTask, f32 deltaTime) HIDDEN;
void evtWipeTaskShutdown(gfdTask *ID) HIDDEN;
void evtWipeTaskRequestEnd(void);
void evtWipeSetTime(f32 time);
void evtWipeSetOffset(s64 a0, s32 a1);
void evtWipeSetAlpha(f32 alpha);
void evtWipeSetPrimaryId(s64 a0);
void evtWipeSetSecondaryId(s64 a0);
void WipeDraw(f32 X, f32 Y, s32 W, s32 H, gfdTexture *pTex, gfdRect *pUV, u8 Filter, u8 FlipX, u32 Color);
extern gfdTask *gWipeTaskID[1] HIDDEN;
#ifdef __cplusplus
}
#endif
