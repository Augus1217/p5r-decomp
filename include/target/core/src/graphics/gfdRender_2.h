#pragma once

#include "types.h"
#include "forward.h"

struct gfdRenderBeginFullscreenData_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(gfdRenderBeginFullscreenData_tag, 16);
OFFSET_ASSERT(gfdRenderBeginFullscreenData_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderBeginFullscreenData_tag, pTexture, 8);

struct gfdRenderCaptureBeforeFrameData_tag
{
    u8 unk0[8];
    s64 pState;
};
SIZE_ASSERT(gfdRenderCaptureBeforeFrameData_tag, 16);
OFFSET_ASSERT(gfdRenderCaptureBeforeFrameData_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderCaptureBeforeFrameData_tag, pState, 8);

struct gfdRenderCaptureCurrentFrameData_tag
{
    u8 unk0[8];
    s64 pState;
};
SIZE_ASSERT(gfdRenderCaptureCurrentFrameData_tag, 16);
OFFSET_ASSERT(gfdRenderCaptureCurrentFrameData_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderCaptureCurrentFrameData_tag, pState, 8);

struct gfdRenderEndFullscreenData_tag
{
    u8 unk0[8];
    s64 pPassDesc;
};
SIZE_ASSERT(gfdRenderEndFullscreenData_tag, 16);
OFFSET_ASSERT(gfdRenderEndFullscreenData_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderEndFullscreenData_tag, pPassDesc, 8);

struct gfdRenderPointSize_tag
{
    f32 pointSize;
    u8 unk4[4];
};
SIZE_ASSERT(gfdRenderPointSize_tag, 8);
OFFSET_ASSERT(gfdRenderPointSize_tag, pointSize, 0);
OFFSET_ASSERT(gfdRenderPointSize_tag, unk4, 4);

struct gfdRenderScissorRect_tag
{
    s16 x;
    s16 y;
    s16 width;
    s16 height;
};
SIZE_ASSERT(gfdRenderScissorRect_tag, 8);
OFFSET_ASSERT(gfdRenderScissorRect_tag, x, 0);
OFFSET_ASSERT(gfdRenderScissorRect_tag, y, 2);
OFFSET_ASSERT(gfdRenderScissorRect_tag, width, 4);
OFFSET_ASSERT(gfdRenderScissorRect_tag, height, 6);

struct gfdRenderTextureOtData_tag
{
    u8 unk0[64];
    s64 flags;
    s32 mask;
    u8 pad_4c[4];
};
SIZE_ASSERT(gfdRenderTextureOtData_tag, 80);
OFFSET_ASSERT(gfdRenderTextureOtData_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderTextureOtData_tag, flags, 64);
OFFSET_ASSERT(gfdRenderTextureOtData_tag, mask, 72);

struct gfdRenderTransformView_tag
{
    u8 unk0[4];
    s32 viewA;
    s32 viewB;
    s32 viewC;
    s32 viewD;
    s32 viewE;
    s32 viewF;
    s32 viewG;
    s32 viewH;
    s32 viewI;
    s32 viewJ;
    s32 viewK;
    s32 viewL;
    s32 viewM;
    s32 viewN;
    s32 viewO;
};
SIZE_ASSERT(gfdRenderTransformView_tag, 64);
OFFSET_ASSERT(gfdRenderTransformView_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewA, 4);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewB, 8);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewC, 12);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewD, 16);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewE, 20);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewF, 24);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewG, 28);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewH, 32);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewI, 36);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewJ, 40);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewK, 44);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewL, 48);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewM, 52);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewN, 56);
OFFSET_ASSERT(gfdRenderTransformView_tag, viewO, 60);

struct gfdRenderTransform_tag
{
    s32 matA;
    s32 matB;
    s32 matC;
    s32 matD;
    s32 matE;
    s32 matF;
    s32 matG;
    s32 matH;
    s32 matI;
    s32 matJ;
    s32 matK;
    s32 matL;
    s32 matM;
    s32 matN;
    s32 matO;
    s32 matP;
};
SIZE_ASSERT(gfdRenderTransform_tag, 64);
OFFSET_ASSERT(gfdRenderTransform_tag, matA, 0);
OFFSET_ASSERT(gfdRenderTransform_tag, matB, 4);
OFFSET_ASSERT(gfdRenderTransform_tag, matC, 8);
OFFSET_ASSERT(gfdRenderTransform_tag, matD, 12);
OFFSET_ASSERT(gfdRenderTransform_tag, matE, 16);
OFFSET_ASSERT(gfdRenderTransform_tag, matF, 20);
OFFSET_ASSERT(gfdRenderTransform_tag, matG, 24);
OFFSET_ASSERT(gfdRenderTransform_tag, matH, 28);
OFFSET_ASSERT(gfdRenderTransform_tag, matI, 32);
OFFSET_ASSERT(gfdRenderTransform_tag, matJ, 36);
OFFSET_ASSERT(gfdRenderTransform_tag, matK, 40);
OFFSET_ASSERT(gfdRenderTransform_tag, matL, 44);
OFFSET_ASSERT(gfdRenderTransform_tag, matM, 48);
OFFSET_ASSERT(gfdRenderTransform_tag, matN, 52);
OFFSET_ASSERT(gfdRenderTransform_tag, matO, 56);
OFFSET_ASSERT(gfdRenderTransform_tag, matP, 60);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdRenderCommitState(s64 unused, s32 slot);
void gfdRenderSetAlphaFunc(s64 a1, s64 a1_, s64 a3);
void gfdRenderSetBlendFunc(u32 prio, u16 srcColor, u16 dstColor, u16 srcAlpha, u16 dstAlpha);
void gfdRenderSetBlendOp(u32 prio, u16 color, u16 alpha);
void gfdRenderSetBlendMode(u32 prio, u32 type);
void gfdRenderSetTransformViewProj(u32 ot, gfdRenderTransform_tag *transform);
s64 gfdRenderSetCameraMatrix(s64 unused, gfdRenderCamera_tag *camera);
void gfdRenderSetTransformView(u32 ot, gfdRenderTransform_tag *transform);
s64 gfdRenderSetTransformViewOtPreCallback(s64 a0, gfdRenderTransformView_tag *a1);
void gfdRenderSetTransformWorld(u32 prio, _VmathMatrix4 *v);
s64 gfdRenderSetTransformWorldOtPreCallback(s64 a1, s64 a1_);
void gfdRenderSetEyePosition(u32 prio, _VmathVector4 *p);
u64 *gfdRenderSetEyePositionOtPreCallback(s64 a1, u64 *a1_);
void gfdRenderSetTransformTexture(u32 prio, s32 index, _VmathMatrix4 *v);
s64 gfdRenderSetTransformTextureOtPreCallback(s64 a0, gfdRenderTextureOtData_tag *a1);
void gfdRenderSetConstantColor(u32 prio, gfdRGBAFloat_tag *c);
void gfdRenderSetConstantColorOtPreCallback(s64 a1, unsigned __int128 *a1_);
s64 gfdRenderSetScissor(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 gfdRenderSetScissorOtPreCallback(s64 a0, gfdRenderScissorRect_tag *a1);
void gfdRenderAddFlags(s64 a0);
void gfdRenderSetPointSize(u32 prio, f32 size);
f32 gfdRenderSetPointSizeOtPreCallback(s64 a0, gfdRenderPointSize_tag *a1);
void gfdRenderSetColorMask(u32 prio, u32 mask);
s64 gfdRenderSetColorMaskOtPreCallback(s64 a1, u32 *a1_);
void gfdRenderClearSurface(u32 prio, u32 mask);
s64 gfdRenderClearSurfaceOtPreCallback(s64 a1, s64 a1_);
void gfdRenderSetStencilTestEnable(u32 prio, char enable);
void gfdRenderSetStencilOp(u32 prio, u32 fail, u32 depthFail, u32 depthPass);
void gfdRenderSetStencilFunc(u32 prio, u32 func, u8 ref, u8 mask);
s64 gfdRenderBeginFullscreenRenderTexture(s64 a1, s64 a1_);
s64 gfdRenderBeginFullscreenRenderTextureOtPreCallback(s64 a0, gfdRenderBeginFullscreenData_tag *a1);
s64 gfdRenderEndFullscreenRenderTexture(s64 a1, s64 a1_);
void gfdRenderEndFullscreenRenderTextureOtPreCallback(s64 a0, gfdRenderEndFullscreenData_tag *a1);
void gfdRenderCaptureEx(u32 prio, gfdTexture_tag *pTexture, char beforeFrame);
void gfdRenderCaptureOtPreCallbackCurrentFrame(s64 a0, gfdRenderCaptureCurrentFrameData_tag *a1);
void gfdRenderCaptureOtPreCallbackBeforeFrame(s64 a0, gfdRenderCaptureBeforeFrameData_tag *a1);
void gfdRenderCapture(u32 prio, gfdTexture_tag *pTexture);
s64 gfdRenderQueueFlush(s64 ot);
s64 j_gfdDeviceRenderDrawFullscreenSurface(void);
u32 gfdRenderGetGBufferFlags(void);
s64 gfdDeviceRenderSetDebugMarker(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
