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

/// Size 0x30.
typedef struct fldCaptureLink_tag
{
    f32 posX; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 translate; ///< 0x8
    u8 unkc[28]; ///< 0xC
    f32 posY; ///< 0x28
    f32 angleBase; ///< 0x2C
} fldCaptureLink;
SIZE_ASSERT(fldCaptureLink, 48);
OFFSET_ASSERT(fldCaptureLink, posX, 0);
OFFSET_ASSERT(fldCaptureLink, unk4, 4);
OFFSET_ASSERT(fldCaptureLink, translate, 8);
OFFSET_ASSERT(fldCaptureLink, unkc, 12);
OFFSET_ASSERT(fldCaptureLink, posY, 40);
OFFSET_ASSERT(fldCaptureLink, angleBase, 44);

/// Size 0xF8.
typedef struct fldCaptureSide_tag
{
    u8 unk0[56]; ///< 0x0
    fldCaptureLink captureLink; ///< 0x38
    f32 timer; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s32 enabled; ///< 0x70
    u8 unk74[100]; ///< 0x74
    u8 sideBuf[24]; ///< 0xD8
    s32 active; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
} fldCaptureSide;
SIZE_ASSERT(fldCaptureSide, 248);
OFFSET_ASSERT(fldCaptureSide, unk0, 0);
OFFSET_ASSERT(fldCaptureSide, captureLink, 56);
OFFSET_ASSERT(fldCaptureSide, timer, 104);
OFFSET_ASSERT(fldCaptureSide, unk6c, 108);
OFFSET_ASSERT(fldCaptureSide, enabled, 112);
OFFSET_ASSERT(fldCaptureSide, unk74, 116);
OFFSET_ASSERT(fldCaptureSide, sideBuf, 216);
OFFSET_ASSERT(fldCaptureSide, active, 240);
OFFSET_ASSERT(fldCaptureSide, unkf4, 244);

/// Size 0x1630.
typedef struct fldCapture_tag
{
    s32 flags; ///< 0x0
    u8 unk4[60]; ///< 0x4
    fldCaptureSide sideA; ///< 0x40
    u8 unk138[8]; ///< 0x138
    fldCaptureSide sideB; ///< 0x140
    u8 unk238[5104]; ///< 0x238
    s64 pTexture; ///< 0x1628
} fldCapture;
SIZE_ASSERT(fldCapture, 5680);
OFFSET_ASSERT(fldCapture, flags, 0);
OFFSET_ASSERT(fldCapture, unk4, 4);
OFFSET_ASSERT(fldCapture, sideA, 64);
OFFSET_ASSERT(fldCapture, unk138, 312);
OFFSET_ASSERT(fldCapture, sideB, 320);
OFFSET_ASSERT(fldCapture, unk238, 568);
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

/// Size 0x20.
typedef struct fldWipeLoad_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    void *pPak; ///< 0x8
    s64 pSprWork; ///< 0x10
    s64 pMem; ///< 0x18
} fldWipeLoad_t;
SIZE_ASSERT(fldWipeLoad_t, 32);
OFFSET_ASSERT(fldWipeLoad_t, flags, 0);
OFFSET_ASSERT(fldWipeLoad_t, unk4, 4);
OFFSET_ASSERT(fldWipeLoad_t, pPak, 8);
OFFSET_ASSERT(fldWipeLoad_t, pSprWork, 16);
OFFSET_ASSERT(fldWipeLoad_t, pMem, 24);

#ifdef __cplusplus
extern "C" {
#endif
fldEffectState *fldEffectStateInit(fldEffectState *pState);
bool fldDrawStateIsIdle(fldDrawIdleState *pState);
u64 *fldEffectPacketPost(fldEffectPacket *pPacket, s16 command, f32 delta, char *a3, u32 a4);
void fldEffectUpdate_0(s64 a0, fldEffectSprite *a1) HIDDEN;
void fldTextureSlotFree(gfdName **ppTexture);
bool fldEffectPhaseIsStarted(fldEffectPhase *pPhase);
void fldEffectDraw(fldEffectSprite *pSprite);
s64 fldEffectWorkSize(void);
void fldWipeCrowdInit(void);
s64 fldWipeCrowdLoadUpdate(void);
void fldCaptureScreen(fldCapture *pCapture, long double a1);
void fldCaptureDraw(s64 a0, fldCaptureDraw_t *a1);
u64 *fldDrawTaskAdd(fldDrawTask *pTask, f32 depth, u32 a2, char *a3, u32 a4);
extern void(*fldDrawTaskCallback)(s64, void *) HIDDEN;
extern fldWipeLoad_t *fldWipeLoadState HIDDEN;
#ifdef __cplusplus
}
#endif
