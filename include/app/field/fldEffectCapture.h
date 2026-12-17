#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1630.
typedef struct fldCaptureDraw_tag
{
    u8 unk0[5672]; ///< 0x0
    s64 handle; ///< 0x1628
} fldCaptureDraw_t;
SIZE_ASSERT(fldCaptureDraw_t, 5680);
OFFSET_ASSERT(fldCaptureDraw_t, unk0, 0);
OFFSET_ASSERT(fldCaptureDraw_t, handle, 5672);

/// Size 0x1630.
typedef struct fldCapture_tag
{
    u8 unk0[5672]; ///< 0x0
    s64 pTexture; ///< 0x1628
} fldCapture;
SIZE_ASSERT(fldCapture, 5680);
OFFSET_ASSERT(fldCapture, unk0, 0);
OFFSET_ASSERT(fldCapture, pTexture, 5672);

/// Size 0x19.
typedef struct fldDrawIdleState_tag
{
    u8 unk0[24]; ///< 0x0
    u8 flags; ///< 0x18
} fldDrawIdleState;
SIZE_ASSERT(fldDrawIdleState, 25);
OFFSET_ASSERT(fldDrawIdleState, unk0, 0);
OFFSET_ASSERT(fldDrawIdleState, flags, 24);

/// Size 0x24.
typedef struct fldDrawTask_tag
{
    u8 unk0[32]; ///< 0x0
    f32 depth; ///< 0x20
} fldDrawTask;
SIZE_ASSERT(fldDrawTask, 36);
OFFSET_ASSERT(fldDrawTask, unk0, 0);
OFFSET_ASSERT(fldDrawTask, depth, 32);

/// Size 0x1C.
typedef struct fldEffectPacket_tag
{
    u8 unk0[8]; ///< 0x0
    f32 delta; ///< 0x8
    f32 elapsed; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s16 flags; ///< 0x18
    s16 command; ///< 0x1A
} fldEffectPacket;
SIZE_ASSERT(fldEffectPacket, 28);
OFFSET_ASSERT(fldEffectPacket, unk0, 0);
OFFSET_ASSERT(fldEffectPacket, delta, 8);
OFFSET_ASSERT(fldEffectPacket, elapsed, 12);
OFFSET_ASSERT(fldEffectPacket, unk10, 16);
OFFSET_ASSERT(fldEffectPacket, flags, 24);
OFFSET_ASSERT(fldEffectPacket, command, 26);

/// Size 0x1D.
typedef struct fldEffectPhase_tag
{
    u8 unk0[28]; ///< 0x0
    u8 state; ///< 0x1C
} fldEffectPhase;
SIZE_ASSERT(fldEffectPhase, 29);
OFFSET_ASSERT(fldEffectPhase, unk0, 0);
OFFSET_ASSERT(fldEffectPhase, state, 28);

/// Size 0x20.
typedef struct fldEffectSprite_tag
{
    s64 pTexture; ///< 0x0
    u8 unk8[4]; ///< 0x8
    f32 elapsed; ///< 0xC
    u8 unk10[4]; ///< 0x10
    f32 alpha; ///< 0x14
    s16 flags; ///< 0x18
    s16 command; ///< 0x1A
    u8 state; ///< 0x1C
    u8 pad_1d[3]; ///< 0x1D
} fldEffectSprite;
SIZE_ASSERT(fldEffectSprite, 32);
OFFSET_ASSERT(fldEffectSprite, pTexture, 0);
OFFSET_ASSERT(fldEffectSprite, unk8, 8);
OFFSET_ASSERT(fldEffectSprite, elapsed, 12);
OFFSET_ASSERT(fldEffectSprite, unk10, 16);
OFFSET_ASSERT(fldEffectSprite, alpha, 20);
OFFSET_ASSERT(fldEffectSprite, flags, 24);
OFFSET_ASSERT(fldEffectSprite, command, 26);
OFFSET_ASSERT(fldEffectSprite, state, 28);

/// Size 0x20.
typedef struct fldEffectState_tag
{
    u8 unk0[12]; ///< 0x0
    s32 elapsed; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s16 flags; ///< 0x18
    u8 unk1a[2]; ///< 0x1A
    u8 state; ///< 0x1C
    u8 pad_1d[3]; ///< 0x1D
} fldEffectState;
SIZE_ASSERT(fldEffectState, 32);
OFFSET_ASSERT(fldEffectState, unk0, 0);
OFFSET_ASSERT(fldEffectState, elapsed, 12);
OFFSET_ASSERT(fldEffectState, unk10, 16);
OFFSET_ASSERT(fldEffectState, flags, 24);
OFFSET_ASSERT(fldEffectState, unk1a, 26);
OFFSET_ASSERT(fldEffectState, state, 28);

#ifdef __cplusplus
extern "C" {
#endif
fldEffectState *fldEffectStateInit(fldEffectState *a0);
bool fldDrawStateIsIdle(fldDrawIdleState *a0);
u64 *fldEffectPacketPost(fldEffectPacket *a0, s16 a1, f32 a2, char *a3, u32 a4);
void fldEffectUpdate_0(s64 a0, fldEffectSprite *a1);
void fldTextureSlotFree(gfdName **a1);
bool fldEffectPhaseIsStarted(fldEffectPhase *a0);
void fldEffectDraw(fldEffectSprite *a0);
s64 fldEffectWorkSize(void);
void fldWipeCrowdInit(void);
s64 fldWipeCrowdLoadUpdate(void);
void fldCaptureScreen(fldCapture *a0, long double a1);
void fldCaptureDraw(s64 a0, fldCaptureDraw_t *a1);
u64 *fldDrawTaskAdd(fldDrawTask *a0, f32 a1, u32 a2, char *a3, u32 a4);
#ifdef __cplusplus
}
#endif
