#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdRenderBeginFullscreenData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} gfdRenderBeginFullscreenData;
SIZE_ASSERT(gfdRenderBeginFullscreenData, 16);
OFFSET_ASSERT(gfdRenderBeginFullscreenData, unk0, 0);
OFFSET_ASSERT(gfdRenderBeginFullscreenData, pTexture, 8);

/// Size 0x10.
typedef struct gfdRenderCaptureBeforeFrameData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pState; ///< 0x8
} gfdRenderCaptureBeforeFrameData;
SIZE_ASSERT(gfdRenderCaptureBeforeFrameData, 16);
OFFSET_ASSERT(gfdRenderCaptureBeforeFrameData, unk0, 0);
OFFSET_ASSERT(gfdRenderCaptureBeforeFrameData, pState, 8);

/// Size 0x10.
typedef struct gfdRenderCaptureCurrentFrameData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pState; ///< 0x8
} gfdRenderCaptureCurrentFrameData;
SIZE_ASSERT(gfdRenderCaptureCurrentFrameData, 16);
OFFSET_ASSERT(gfdRenderCaptureCurrentFrameData, unk0, 0);
OFFSET_ASSERT(gfdRenderCaptureCurrentFrameData, pState, 8);

/// Size 0x10.
typedef struct gfdRenderEndFullscreenData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPassDesc; ///< 0x8
} gfdRenderEndFullscreenData;
SIZE_ASSERT(gfdRenderEndFullscreenData, 16);
OFFSET_ASSERT(gfdRenderEndFullscreenData, unk0, 0);
OFFSET_ASSERT(gfdRenderEndFullscreenData, pPassDesc, 8);

/// Size 0x8.
typedef struct gfdRenderPointSize_tag
{
    f32 pointSize; ///< 0x0
    u8 unk4[4]; ///< 0x4
} gfdRenderPointSize;
SIZE_ASSERT(gfdRenderPointSize, 8);
OFFSET_ASSERT(gfdRenderPointSize, pointSize, 0);
OFFSET_ASSERT(gfdRenderPointSize, unk4, 4);

/// Size 0x8.
typedef struct gfdRenderScissorRect_tag
{
    s16 x; ///< 0x0
    s16 y; ///< 0x2
    s16 width; ///< 0x4
    s16 height; ///< 0x6
} gfdRenderScissorRect;
SIZE_ASSERT(gfdRenderScissorRect, 8);
OFFSET_ASSERT(gfdRenderScissorRect, x, 0);
OFFSET_ASSERT(gfdRenderScissorRect, y, 2);
OFFSET_ASSERT(gfdRenderScissorRect, width, 4);
OFFSET_ASSERT(gfdRenderScissorRect, height, 6);

/// Size 0x50.
typedef struct gfdRenderTextureOtData_tag
{
    u8 unk0[64]; ///< 0x0
    s64 flags; ///< 0x40
    s32 mask; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
} gfdRenderTextureOtData;
SIZE_ASSERT(gfdRenderTextureOtData, 80);
OFFSET_ASSERT(gfdRenderTextureOtData, unk0, 0);
OFFSET_ASSERT(gfdRenderTextureOtData, flags, 64);
OFFSET_ASSERT(gfdRenderTextureOtData, mask, 72);

/// Size 0x40.
typedef struct gfdRenderTransformView_tag
{
    s32 viewBase; ///< 0x0
    s32 viewA; ///< 0x4
    s32 viewB; ///< 0x8
    s32 viewC; ///< 0xC
    s32 viewD; ///< 0x10
    s32 viewE; ///< 0x14
    s32 viewF; ///< 0x18
    s32 viewG; ///< 0x1C
    s32 viewH; ///< 0x20
    s32 viewI; ///< 0x24
    s32 viewJ; ///< 0x28
    s32 viewK; ///< 0x2C
    s32 viewL; ///< 0x30
    s32 viewM; ///< 0x34
    s32 viewN; ///< 0x38
    s32 viewO; ///< 0x3C
} gfdRenderTransformView;
SIZE_ASSERT(gfdRenderTransformView, 64);
OFFSET_ASSERT(gfdRenderTransformView, viewBase, 0);
OFFSET_ASSERT(gfdRenderTransformView, viewA, 4);
OFFSET_ASSERT(gfdRenderTransformView, viewB, 8);
OFFSET_ASSERT(gfdRenderTransformView, viewC, 12);
OFFSET_ASSERT(gfdRenderTransformView, viewD, 16);
OFFSET_ASSERT(gfdRenderTransformView, viewE, 20);
OFFSET_ASSERT(gfdRenderTransformView, viewF, 24);
OFFSET_ASSERT(gfdRenderTransformView, viewG, 28);
OFFSET_ASSERT(gfdRenderTransformView, viewH, 32);
OFFSET_ASSERT(gfdRenderTransformView, viewI, 36);
OFFSET_ASSERT(gfdRenderTransformView, viewJ, 40);
OFFSET_ASSERT(gfdRenderTransformView, viewK, 44);
OFFSET_ASSERT(gfdRenderTransformView, viewL, 48);
OFFSET_ASSERT(gfdRenderTransformView, viewM, 52);
OFFSET_ASSERT(gfdRenderTransformView, viewN, 56);
OFFSET_ASSERT(gfdRenderTransformView, viewO, 60);

/// Size 0x40.
typedef struct gfdRenderTransform_tag
{
    s32 matA; ///< 0x0
    s32 matB; ///< 0x4
    s32 matC; ///< 0x8
    s32 matD; ///< 0xC
    s32 matE; ///< 0x10
    s32 matF; ///< 0x14
    s32 matG; ///< 0x18
    s32 matH; ///< 0x1C
    s32 matI; ///< 0x20
    s32 matJ; ///< 0x24
    s32 matK; ///< 0x28
    s32 matL; ///< 0x2C
    s32 matM; ///< 0x30
    s32 matN; ///< 0x34
    s32 matO; ///< 0x38
    s32 matP; ///< 0x3C
} gfdRenderTransform;
SIZE_ASSERT(gfdRenderTransform, 64);
OFFSET_ASSERT(gfdRenderTransform, matA, 0);
OFFSET_ASSERT(gfdRenderTransform, matB, 4);
OFFSET_ASSERT(gfdRenderTransform, matC, 8);
OFFSET_ASSERT(gfdRenderTransform, matD, 12);
OFFSET_ASSERT(gfdRenderTransform, matE, 16);
OFFSET_ASSERT(gfdRenderTransform, matF, 20);
OFFSET_ASSERT(gfdRenderTransform, matG, 24);
OFFSET_ASSERT(gfdRenderTransform, matH, 28);
OFFSET_ASSERT(gfdRenderTransform, matI, 32);
OFFSET_ASSERT(gfdRenderTransform, matJ, 36);
OFFSET_ASSERT(gfdRenderTransform, matK, 40);
OFFSET_ASSERT(gfdRenderTransform, matL, 44);
OFFSET_ASSERT(gfdRenderTransform, matM, 48);
OFFSET_ASSERT(gfdRenderTransform, matN, 52);
OFFSET_ASSERT(gfdRenderTransform, matO, 56);
OFFSET_ASSERT(gfdRenderTransform, matP, 60);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdRenderCommitState(s64 unused, s32 slot) HIDDEN;
void gfdRenderSetAlphaFunc(u32 prio, s32 func, gfdTexture *pTexture);
void gfdRenderSetBlendFunc(u32 prio, u16 srcColor, u16 dstColor, u16 srcAlpha, u16 dstAlpha);
void gfdRenderSetBlendOp(u32 prio, u16 color, u16 alpha);
void gfdRenderSetBlendMode(u32 prio, u32 type);
void gfdRenderSetTransformViewProj(u32 ot, gfdRenderTransform *transform);
s64 gfdRenderSetCameraMatrix(s64 unused, gfdRenderCamera *camera) HIDDEN;
void gfdRenderSetTransformView(u32 ot, gfdRenderTransform *transform);
s64 gfdRenderSetTransformViewOtPreCallback(s64 a0, gfdRenderTransformView *a1) HIDDEN;
void gfdRenderSetTransformWorld(u32 prio, _VmathMatrix4 *v);
s64 gfdRenderSetTransformWorldOtPreCallback(s64 a1, s64 a2) HIDDEN;
void gfdRenderSetEyePosition(u32 prio, _VmathVector4 *p);
u64 *gfdRenderSetEyePositionOtPreCallback(s64 a1, u64 *a2) HIDDEN;
void gfdRenderSetTransformTexture(u32 prio, s32 index, _VmathMatrix4 *v);
s64 gfdRenderSetTransformTextureOtPreCallback(s64 a0, gfdRenderTextureOtData *a1) HIDDEN;
void gfdRenderSetConstantColor(u32 prio, gfdRGBAFloat *c);
void gfdRenderSetConstantColorOtPreCallback(s64 a1, unsigned __int128 *a2) HIDDEN;
s64 gfdRenderSetScissor(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 gfdRenderSetScissorOtPreCallback(s64 a0, gfdRenderScissorRect *a1) HIDDEN;
void gfdRenderAddFlags(s64 a0);
void gfdRenderSetPointSize(u32 prio, f32 size);
f32 gfdRenderSetPointSizeOtPreCallback(s64 a0, gfdRenderPointSize *a1) HIDDEN;
void gfdRenderSetColorMask(u32 prio, u32 mask);
s64 gfdRenderSetColorMaskOtPreCallback(s64 a1, u32 *a2) HIDDEN;
void gfdRenderClearSurface(u32 prio, u32 mask);
void gfdRenderClearSurfaceOtPreCallback(s64 unused, u32 *mask) HIDDEN;
void gfdRenderSetStencilTestEnable(u32 prio, char enable);
void gfdRenderSetStencilOp(u32 prio, u32 fail, u32 depthFail, u32 depthPass);
void gfdRenderSetStencilFunc(u32 prio, u32 func, u8 ref, u8 mask);
s64 gfdRenderBeginFullscreenRenderTexture(s64 a1, s64 a2);
s64 gfdRenderBeginFullscreenRenderTextureOtPreCallback(s64 a0, gfdRenderBeginFullscreenData *a1) HIDDEN;
s64 gfdRenderEndFullscreenRenderTexture(s64 a1, s64 a2);
void gfdRenderEndFullscreenRenderTextureOtPreCallback(s64 a0, gfdRenderEndFullscreenData *a1) HIDDEN;
void gfdRenderCaptureEx(u32 prio, gfdTexture *pTexture, char beforeFrame);
void gfdRenderCaptureOtPreCallbackCurrentFrame(s64 a0, gfdRenderCaptureCurrentFrameData *a1) HIDDEN;
void gfdRenderCaptureOtPreCallbackBeforeFrame(s64 a0, gfdRenderCaptureBeforeFrameData *a1) HIDDEN;
void gfdRenderCapture(u32 prio, gfdTexture *pTexture);
s64 gfdRenderQueueFlush(s64 ot);
s64 j_gfdDeviceRenderDrawFullscreenSurface(void) HIDDEN;
u32 gfdRenderGetGBufferFlags(void);
s64 gfdDeviceRenderSetDebugMarker(s64 a1, s64 marker);
extern u32 gfdRenderFlags HIDDEN;
#ifdef __cplusplus
}
#endif
