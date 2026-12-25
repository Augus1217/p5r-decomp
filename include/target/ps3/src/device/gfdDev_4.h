#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct gfdDevicePostEffectLightRef_tag
{
    s64 pLight; ///< 0x0
} gfdDevicePostEffectLightRef;
SIZE_ASSERT(gfdDevicePostEffectLightRef, 8);
OFFSET_ASSERT(gfdDevicePostEffectLightRef, pLight, 0);

/// Size 0x14.
typedef struct gfdDrawCmdClip_tag
{
    f32 left; ///< 0x0
    f32 top; ///< 0x4
    f32 right; ///< 0x8
    f32 bottom; ///< 0xC
    s32 flags; ///< 0x10
} gfdDrawCmdClip;
SIZE_ASSERT(gfdDrawCmdClip, 20);
OFFSET_ASSERT(gfdDrawCmdClip, left, 0);
OFFSET_ASSERT(gfdDrawCmdClip, top, 4);
OFFSET_ASSERT(gfdDrawCmdClip, right, 8);
OFFSET_ASSERT(gfdDrawCmdClip, bottom, 12);
OFFSET_ASSERT(gfdDrawCmdClip, flags, 16);

/// Size 0x30.
typedef struct gfdDrawCmdColorParam_tag
{
    s32 srcColor; ///< 0x0
    s32 dstColor; ///< 0x4
    s32 colorMode; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    f64 unkc; ///< 0x10
    f64 unkd; ///< 0x18
    f64 unke; ///< 0x20
    u8 unkf; ///< 0x28
    u8 pad_29[7]; ///< 0x29
} gfdDrawCmdColorParam;
SIZE_ASSERT(gfdDrawCmdColorParam, 48);
OFFSET_ASSERT(gfdDrawCmdColorParam, srcColor, 0);
OFFSET_ASSERT(gfdDrawCmdColorParam, dstColor, 4);
OFFSET_ASSERT(gfdDrawCmdColorParam, colorMode, 8);
OFFSET_ASSERT(gfdDrawCmdColorParam, unkc, 16);
OFFSET_ASSERT(gfdDrawCmdColorParam, unkd, 24);
OFFSET_ASSERT(gfdDrawCmdColorParam, unke, 32);
OFFSET_ASSERT(gfdDrawCmdColorParam, unkf, 40);

/// Size 0x40.
typedef struct gfdDrawCmdRect_tag
{
    s32 mode; ///< 0x0
    f32 width; ///< 0x4
    s32 colorMode; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    f64 enabled; ///< 0x10
    f64 pPreview; ///< 0x18
    f64 unke; ///< 0x20
    u8 unkf; ///< 0x28
    u8 unk10; ///< 0x29
    u8 unk11[7]; ///< 0x2A
    u8 pad_31[7]; ///< 0x31
    s64 unk18; ///< 0x38
} gfdDrawCmdRect;
SIZE_ASSERT(gfdDrawCmdRect, 64);
OFFSET_ASSERT(gfdDrawCmdRect, mode, 0);
OFFSET_ASSERT(gfdDrawCmdRect, width, 4);
OFFSET_ASSERT(gfdDrawCmdRect, colorMode, 8);
OFFSET_ASSERT(gfdDrawCmdRect, enabled, 16);
OFFSET_ASSERT(gfdDrawCmdRect, pPreview, 24);
OFFSET_ASSERT(gfdDrawCmdRect, unke, 32);
OFFSET_ASSERT(gfdDrawCmdRect, unkf, 40);
OFFSET_ASSERT(gfdDrawCmdRect, unk10, 41);
OFFSET_ASSERT(gfdDrawCmdRect, unk11, 42);
OFFSET_ASSERT(gfdDrawCmdRect, unk18, 56);

/// Size 0x10.
typedef struct gfdDrawCmdRegionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} gfdDrawCmdRegionLink;
SIZE_ASSERT(gfdDrawCmdRegionLink, 16);
OFFSET_ASSERT(gfdDrawCmdRegionLink, unk0, 0);
OFFSET_ASSERT(gfdDrawCmdRegionLink, pNode, 8);

/// Size 0x38.
typedef struct gfdDrawCmdRegionScaled_tag
{
    f32 left; ///< 0x0
    f32 top; ///< 0x4
    f32 right; ///< 0x8
    f32 bottom; ///< 0xC
    f32 speedX; ///< 0x10
    f32 speedY; ///< 0x14
    f32 speedZ; ///< 0x18
    f32 speedW; ///< 0x1C
    s32 posX; ///< 0x20
    s32 posY; ///< 0x24
    s32 posZ; ///< 0x28
    f32 scaleX; ///< 0x2C
    f32 scaleY; ///< 0x30
    s32 mode; ///< 0x34
} gfdDrawCmdRegionScaled;
SIZE_ASSERT(gfdDrawCmdRegionScaled, 56);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, left, 0);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, top, 4);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, right, 8);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, bottom, 12);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, speedX, 16);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, speedY, 20);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, speedZ, 24);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, speedW, 28);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, posX, 32);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, posY, 36);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, posZ, 40);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, scaleX, 44);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, scaleY, 48);
OFFSET_ASSERT(gfdDrawCmdRegionScaled, mode, 52);

/// Size 0x30.
typedef struct gfdDrawCmdRegion_tag
{
    f32 left; ///< 0x0
    f32 top; ///< 0x4
    f32 right; ///< 0x8
    f32 bottom; ///< 0xC
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
    f32 scaleX; ///< 0x1C
    f32 scaleY; ///< 0x20
    s32 mode; ///< 0x24
    gfdDrawCmdRegionLink *pLink; ///< 0x28
} gfdDrawCmdRegion;
SIZE_ASSERT(gfdDrawCmdRegion, 48);
OFFSET_ASSERT(gfdDrawCmdRegion, left, 0);
OFFSET_ASSERT(gfdDrawCmdRegion, top, 4);
OFFSET_ASSERT(gfdDrawCmdRegion, right, 8);
OFFSET_ASSERT(gfdDrawCmdRegion, bottom, 12);
OFFSET_ASSERT(gfdDrawCmdRegion, posX, 16);
OFFSET_ASSERT(gfdDrawCmdRegion, posY, 20);
OFFSET_ASSERT(gfdDrawCmdRegion, posZ, 24);
OFFSET_ASSERT(gfdDrawCmdRegion, scaleX, 28);
OFFSET_ASSERT(gfdDrawCmdRegion, scaleY, 32);
OFFSET_ASSERT(gfdDrawCmdRegion, mode, 36);
OFFSET_ASSERT(gfdDrawCmdRegion, pLink, 40);

/// Size 0x30.
typedef struct gfdDrawCmdRotation_tag
{
    f32 angle; ///< 0x0
    f32 scale; ///< 0x4
    s32 color; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    f64 unkc; ///< 0x10
    f64 unkd; ///< 0x18
    f64 unke; ///< 0x20
    u8 unkf; ///< 0x28
    u8 pad_29[7]; ///< 0x29
} gfdDrawCmdRotation;
SIZE_ASSERT(gfdDrawCmdRotation, 48);
OFFSET_ASSERT(gfdDrawCmdRotation, angle, 0);
OFFSET_ASSERT(gfdDrawCmdRotation, scale, 4);
OFFSET_ASSERT(gfdDrawCmdRotation, color, 8);
OFFSET_ASSERT(gfdDrawCmdRotation, unkc, 16);
OFFSET_ASSERT(gfdDrawCmdRotation, unkd, 24);
OFFSET_ASSERT(gfdDrawCmdRotation, unke, 32);
OFFSET_ASSERT(gfdDrawCmdRotation, unkf, 40);

/// Size 0x48.
typedef struct gfdDrawCmdScale_tag
{
    f32 scale; ///< 0x0
    s32 alphaMode; ///< 0x4
    s32 depthMode; ///< 0x8
    f32 offsetX; ///< 0xC
    s32 blendMode; ///< 0x10
    s32 cullMode; ///< 0x14
    s32 color; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
    f64 pNode; ///< 0x20
    f64 unk1d; ///< 0x28
    f64 unk1e; ///< 0x30
    u8 unk1f; ///< 0x38
    u8 pad_39[7]; ///< 0x39
    s64 unk20; ///< 0x40
} gfdDrawCmdScale;
SIZE_ASSERT(gfdDrawCmdScale, 72);
OFFSET_ASSERT(gfdDrawCmdScale, scale, 0);
OFFSET_ASSERT(gfdDrawCmdScale, alphaMode, 4);
OFFSET_ASSERT(gfdDrawCmdScale, depthMode, 8);
OFFSET_ASSERT(gfdDrawCmdScale, offsetX, 12);
OFFSET_ASSERT(gfdDrawCmdScale, blendMode, 16);
OFFSET_ASSERT(gfdDrawCmdScale, cullMode, 20);
OFFSET_ASSERT(gfdDrawCmdScale, color, 24);
OFFSET_ASSERT(gfdDrawCmdScale, pNode, 32);
OFFSET_ASSERT(gfdDrawCmdScale, unk1d, 40);
OFFSET_ASSERT(gfdDrawCmdScale, unk1e, 48);
OFFSET_ASSERT(gfdDrawCmdScale, unk1f, 56);
OFFSET_ASSERT(gfdDrawCmdScale, unk20, 64);

/// Size 0x30.
typedef struct gfdDrawCmdSizeParam_tag
{
    f32 scale; ///< 0x0
    s32 widthMode; ///< 0x4
    s32 heightMode; ///< 0x8
    s32 colorMode; ///< 0xC
    f64 color; ///< 0x10
    f64 unk11; ///< 0x18
    f64 unk12; ///< 0x20
    u8 unk13; ///< 0x28
    u8 pad_29[7]; ///< 0x29
} gfdDrawCmdSizeParam;
SIZE_ASSERT(gfdDrawCmdSizeParam, 48);
OFFSET_ASSERT(gfdDrawCmdSizeParam, scale, 0);
OFFSET_ASSERT(gfdDrawCmdSizeParam, widthMode, 4);
OFFSET_ASSERT(gfdDrawCmdSizeParam, heightMode, 8);
OFFSET_ASSERT(gfdDrawCmdSizeParam, colorMode, 12);
OFFSET_ASSERT(gfdDrawCmdSizeParam, color, 16);
OFFSET_ASSERT(gfdDrawCmdSizeParam, unk11, 24);
OFFSET_ASSERT(gfdDrawCmdSizeParam, unk12, 32);
OFFSET_ASSERT(gfdDrawCmdSizeParam, unk13, 40);

/// Size 0x14.
typedef struct gfdDrawCmdSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s32 index; ///< 0x10
} gfdDrawCmdSlot;
SIZE_ASSERT(gfdDrawCmdSlot, 20);
OFFSET_ASSERT(gfdDrawCmdSlot, unk0, 0);
OFFSET_ASSERT(gfdDrawCmdSlot, index, 16);

/// Size 0x38.
typedef struct gfdDrawCmdViewport_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 width; ///< 0x8
    f32 height; ///< 0xC
    s32 mode; ///< 0x10
    u8 pad_14[4]; ///< 0x14
    f64 flags; ///< 0x18
    f64 unk15; ///< 0x20
    f64 unk16; ///< 0x28
    u8 unk17; ///< 0x30
    u8 unk18; ///< 0x31
    u8 pad_32[6]; ///< 0x32
} gfdDrawCmdViewport;
SIZE_ASSERT(gfdDrawCmdViewport, 56);
OFFSET_ASSERT(gfdDrawCmdViewport, posX, 0);
OFFSET_ASSERT(gfdDrawCmdViewport, posY, 4);
OFFSET_ASSERT(gfdDrawCmdViewport, width, 8);
OFFSET_ASSERT(gfdDrawCmdViewport, height, 12);
OFFSET_ASSERT(gfdDrawCmdViewport, mode, 16);
OFFSET_ASSERT(gfdDrawCmdViewport, flags, 24);
OFFSET_ASSERT(gfdDrawCmdViewport, unk15, 32);
OFFSET_ASSERT(gfdDrawCmdViewport, unk16, 40);
OFFSET_ASSERT(gfdDrawCmdViewport, unk17, 48);
OFFSET_ASSERT(gfdDrawCmdViewport, unk18, 49);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevDrawListEnd(void);
void gfdDevDrawListSeparator(void);
s64 gfdDevDrawCmdExec00(gfdDrawCmdViewport *a0);
s64 gfdDevDrawCmdExec01(gfdDrawCmdRotation *a0);
s64 gfdDevDrawCmdExec02(gfdDrawCmdRect *a0);
s64 gfdDevDrawCmdExec03(gfdDrawCmdScale *a0);
s64 gfdDevDrawCmdExec04(gfdDrawCmdSlot *a0, s64 a1);
s64 gfdDevDrawCmdExec05(gfdDrawCmdRegion *a0, s64 a1);
s64 gfdDevDrawCmdSetupQuadVertexFormat(s64 a1);
s64 gfdDevDrawCmdExec06(gfdDrawCmdRegionScaled *a0, s64 a1);
s64 gfdDevDrawCmdExec07(gfdDrawCmdClip *a0, s64 a1);
s64 gfdDevDrawCmdExec08(gfdDrawCmdSizeParam *a0);
s64 gfdDevDrawCmdExec09(gfdDrawCmdColorParam *a0);
void gfdDeviceColorCorrectionEnable(s64 a0);
s32 gfdDeviceColorCorrectionGetEnable(void);
extern gfdDevicePostEffectLightRef gfdDevicePostEffectLightB HIDDEN;
extern gfdShaderVertex *gfdShaderVertexPostFx HIDDEN;
extern void *gfdDevicePostEffectShaderRefA HIDDEN;
extern void *gfdDrawCmdShaderA HIDDEN;
extern void *gfdDrawCmdShaderC HIDDEN;
extern void *gfdDrawCmdShaderD HIDDEN;
extern void *gfdDrawCmdShaderF HIDDEN;
extern void *gfdDrawCmdShaderG HIDDEN;
extern void *gfdDrawCmdShaderH HIDDEN;
extern void *gfdDrawCmdExec06Ptr HIDDEN;
extern void *gfdDrawCmdExec07Ptr HIDDEN;
extern void *gfdDrawCmdShaderE HIDDEN;
extern void *gfdDrawCmdShaderB HIDDEN;
extern void *gfdDrawCmdExec08PtrFirst HIDDEN;
extern void *gfdDrawCmdExec08PtrSecond HIDDEN;
extern void *gfdDrawCmdExec08PtrThird HIDDEN;
extern void *gfdDrawCmdExec09Ptr HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectTextureHdr HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectTextureLdr HIDDEN;
#ifdef __cplusplus
}
#endif
