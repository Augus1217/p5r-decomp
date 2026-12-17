#pragma once

#include "types.h"
#include "forward.h"

struct fldCaptureDraw_tag
{
    u8 unk0[5672];
    s64 handle;
};
SIZE_ASSERT(fldCaptureDraw_tag, 5680);
OFFSET_ASSERT(fldCaptureDraw_tag, unk0, 0);
OFFSET_ASSERT(fldCaptureDraw_tag, handle, 5672);

struct fldCapture_tag
{
    u8 unk0[5672];
    s64 pTexture;
};
SIZE_ASSERT(fldCapture_tag, 5680);
OFFSET_ASSERT(fldCapture_tag, unk0, 0);
OFFSET_ASSERT(fldCapture_tag, pTexture, 5672);

struct fldDrawIdleState_tag
{
    u8 unk0[24];
    u8 flags;
};
SIZE_ASSERT(fldDrawIdleState_tag, 25);
OFFSET_ASSERT(fldDrawIdleState_tag, unk0, 0);
OFFSET_ASSERT(fldDrawIdleState_tag, flags, 24);

struct fldDrawTask_tag
{
    u8 unk0[32];
    f32 depth;
};
SIZE_ASSERT(fldDrawTask_tag, 36);
OFFSET_ASSERT(fldDrawTask_tag, unk0, 0);
OFFSET_ASSERT(fldDrawTask_tag, depth, 32);

struct fldEffectPacket_tag
{
    u8 unk0[8];
    f32 delta;
    f32 elapsed;
    u8 unk10[8];
    s16 flags;
    s16 command;
};
SIZE_ASSERT(fldEffectPacket_tag, 28);
OFFSET_ASSERT(fldEffectPacket_tag, unk0, 0);
OFFSET_ASSERT(fldEffectPacket_tag, delta, 8);
OFFSET_ASSERT(fldEffectPacket_tag, elapsed, 12);
OFFSET_ASSERT(fldEffectPacket_tag, unk10, 16);
OFFSET_ASSERT(fldEffectPacket_tag, flags, 24);
OFFSET_ASSERT(fldEffectPacket_tag, command, 26);

struct fldEffectPhase_tag
{
    u8 unk0[28];
    u8 state;
};
SIZE_ASSERT(fldEffectPhase_tag, 29);
OFFSET_ASSERT(fldEffectPhase_tag, unk0, 0);
OFFSET_ASSERT(fldEffectPhase_tag, state, 28);

struct fldEffectSprite_tag
{
    s64 pTexture;
    u8 unk8[4];
    f32 elapsed;
    u8 unk10[4];
    f32 alpha;
    s16 flags;
    s16 command;
    u8 state;
    u8 pad_1d[3];
};
SIZE_ASSERT(fldEffectSprite_tag, 32);
OFFSET_ASSERT(fldEffectSprite_tag, pTexture, 0);
OFFSET_ASSERT(fldEffectSprite_tag, unk8, 8);
OFFSET_ASSERT(fldEffectSprite_tag, elapsed, 12);
OFFSET_ASSERT(fldEffectSprite_tag, unk10, 16);
OFFSET_ASSERT(fldEffectSprite_tag, alpha, 20);
OFFSET_ASSERT(fldEffectSprite_tag, flags, 24);
OFFSET_ASSERT(fldEffectSprite_tag, command, 26);
OFFSET_ASSERT(fldEffectSprite_tag, state, 28);

struct fldEffectState_tag
{
    u8 unk0[12];
    s32 elapsed;
    u8 unk10[8];
    s16 flags;
    u8 unk1a[2];
    u8 state;
    u8 pad_1d[3];
};
SIZE_ASSERT(fldEffectState_tag, 32);
OFFSET_ASSERT(fldEffectState_tag, unk0, 0);
OFFSET_ASSERT(fldEffectState_tag, elapsed, 12);
OFFSET_ASSERT(fldEffectState_tag, unk10, 16);
OFFSET_ASSERT(fldEffectState_tag, flags, 24);
OFFSET_ASSERT(fldEffectState_tag, unk1a, 26);
OFFSET_ASSERT(fldEffectState_tag, state, 28);

#ifdef __cplusplus
extern "C" {
#endif
fldEffectState_tag *fldEffectStateInit(fldEffectState_tag *a0);
bool fldDrawStateIsIdle(fldDrawIdleState_tag *a0);
u64 *fldEffectPacketPost(fldEffectPacket_tag *a0, s16 a1, f32 a2, char *a3, u32 a4);
void fldEffectUpdate_0(s64 a0, fldEffectSprite_tag *a1);
void fldTextureSlotFree(gfdName_tag **a1);
bool fldEffectPhaseIsStarted(fldEffectPhase_tag *a0);
void fldEffectDraw(fldEffectSprite_tag *a0);
s64 fldEffectWorkSize(void);
void fldWipeCrowdInit(void);
s64 fldWipeCrowdLoadUpdate(void);
void fldCaptureScreen(fldCapture_tag *a0, long double a1);
void fldCaptureDraw(s64 a0, fldCaptureDraw_tag *a1);
u64 *fldDrawTaskAdd(fldDrawTask_tag *a0, f32 a1, u32 a2, char *a3, u32 a4);
#ifdef __cplusplus
}
#endif
