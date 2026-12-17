#pragma once

#include "types.h"
#include "forward.h"

struct evtWipeDrawArg_tag
{
    u8 unk0[12];
    s32 mode;
    s64 pMover;
    u8 unk18[8];
    s64 pTexture;
    s32 startFrame;
    s32 endFrame;
    f32 posX;
    f32 posY;
    f32 ratio;
    f32 nowTime;
    u8 unk40[8];
    s32 isPending;
    u8 unk4c[4];
};
SIZE_ASSERT(evtWipeDrawArg_tag, 80);
OFFSET_ASSERT(evtWipeDrawArg_tag, unk0, 0);
OFFSET_ASSERT(evtWipeDrawArg_tag, mode, 12);
OFFSET_ASSERT(evtWipeDrawArg_tag, pMover, 16);
OFFSET_ASSERT(evtWipeDrawArg_tag, unk18, 24);
OFFSET_ASSERT(evtWipeDrawArg_tag, pTexture, 32);
OFFSET_ASSERT(evtWipeDrawArg_tag, startFrame, 40);
OFFSET_ASSERT(evtWipeDrawArg_tag, endFrame, 44);
OFFSET_ASSERT(evtWipeDrawArg_tag, posX, 48);
OFFSET_ASSERT(evtWipeDrawArg_tag, posY, 52);
OFFSET_ASSERT(evtWipeDrawArg_tag, ratio, 56);
OFFSET_ASSERT(evtWipeDrawArg_tag, nowTime, 60);
OFFSET_ASSERT(evtWipeDrawArg_tag, unk40, 64);
OFFSET_ASSERT(evtWipeDrawArg_tag, isPending, 72);
OFFSET_ASSERT(evtWipeDrawArg_tag, unk4c, 76);

#ifdef __cplusplus
extern "C" {
#endif
void WipeDrawCB(void *pData, evtWipeDrawArg_tag *a1);
void evtWipeTaskRequest(s32 WipeType, s32 TexType, s32 Mode, s32 FrameLength, shdOt_tag *pOT);
void *evtWipeTaskUpdate(gfdTask_tag *ID, f32 DeltaTime);
void evtWipeTaskShutdown(gfdTask_tag *ID);
void evtWipeTaskRequestEnd(void);
void evtWipeSetTime(evtWipe_s *pWipe, f32 Time);
void evtWipeSetOffset(s64 a0, s32 a1);
void evtWipeSetAlpha(f32 alpha);
void evtWipeSetPrimaryId(s64 a0);
void evtWipeSetSecondaryId(s64 a0);
void WipeDraw(f32 X, f32 Y, s32 W, s32 H, gfdTexture_tag *pTex, gfdRect_tag *pUV, s32 Filter, char FlipX, char FlipY, u32 Color);
#ifdef __cplusplus
}
#endif
