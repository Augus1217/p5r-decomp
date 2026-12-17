#pragma once

#include "types.h"
#include "forward.h"

struct gfdDrawCmdClip_tag
{
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    s32 flags;
};
SIZE_ASSERT(gfdDrawCmdClip_tag, 20);
OFFSET_ASSERT(gfdDrawCmdClip_tag, left, 0);
OFFSET_ASSERT(gfdDrawCmdClip_tag, top, 4);
OFFSET_ASSERT(gfdDrawCmdClip_tag, right, 8);
OFFSET_ASSERT(gfdDrawCmdClip_tag, bottom, 12);
OFFSET_ASSERT(gfdDrawCmdClip_tag, flags, 16);

struct gfdDrawCmdColorParam_tag
{
    s32 srcColor;
    s32 dstColor;
    s32 colorMode;
    u8 pad_c[4];
    f64 unkc;
    f64 unkd;
    f64 unke;
    u8 unkf;
    u8 pad_29[7];
};
SIZE_ASSERT(gfdDrawCmdColorParam_tag, 48);
OFFSET_ASSERT(gfdDrawCmdColorParam_tag, srcColor, 0);
OFFSET_ASSERT(gfdDrawCmdColorParam_tag, dstColor, 4);
OFFSET_ASSERT(gfdDrawCmdColorParam_tag, colorMode, 8);
OFFSET_ASSERT(gfdDrawCmdColorParam_tag, unkc, 16);
OFFSET_ASSERT(gfdDrawCmdColorParam_tag, unkd, 24);
OFFSET_ASSERT(gfdDrawCmdColorParam_tag, unke, 32);
OFFSET_ASSERT(gfdDrawCmdColorParam_tag, unkf, 40);

struct gfdDrawCmdRect_tag
{
    s32 mode;
    f32 width;
    s32 colorMode;
    u8 pad_c[4];
    f64 enabled;
    f64 pPreview;
    f64 unke;
    u8 unkf;
    u8 unk10;
    u8 unk11[7];
    u8 pad_31[7];
    s64 unk18;
};
SIZE_ASSERT(gfdDrawCmdRect_tag, 64);
OFFSET_ASSERT(gfdDrawCmdRect_tag, mode, 0);
OFFSET_ASSERT(gfdDrawCmdRect_tag, width, 4);
OFFSET_ASSERT(gfdDrawCmdRect_tag, colorMode, 8);
OFFSET_ASSERT(gfdDrawCmdRect_tag, enabled, 16);
OFFSET_ASSERT(gfdDrawCmdRect_tag, pPreview, 24);
OFFSET_ASSERT(gfdDrawCmdRect_tag, unke, 32);
OFFSET_ASSERT(gfdDrawCmdRect_tag, unkf, 40);
OFFSET_ASSERT(gfdDrawCmdRect_tag, unk10, 41);
OFFSET_ASSERT(gfdDrawCmdRect_tag, unk11, 42);
OFFSET_ASSERT(gfdDrawCmdRect_tag, unk18, 56);

struct gfdDrawCmdRegionLink_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(gfdDrawCmdRegionLink_tag, 16);
OFFSET_ASSERT(gfdDrawCmdRegionLink_tag, unk0, 0);
OFFSET_ASSERT(gfdDrawCmdRegionLink_tag, pNode, 8);

struct gfdDrawCmdRegionScaled_tag
{
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 speedX;
    f32 speedY;
    f32 speedZ;
    f32 speedW;
    s32 posX;
    s32 posY;
    s32 posZ;
    f32 scaleX;
    f32 scaleY;
    s32 mode;
};
SIZE_ASSERT(gfdDrawCmdRegionScaled_tag, 56);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, left, 0);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, top, 4);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, right, 8);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, bottom, 12);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, speedX, 16);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, speedY, 20);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, speedZ, 24);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, speedW, 28);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, posX, 32);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, posY, 36);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, posZ, 40);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, scaleX, 44);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, scaleY, 48);
OFFSET_ASSERT(gfdDrawCmdRegionScaled_tag, mode, 52);

struct gfdDrawCmdRegion_tag
{
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    s32 posX;
    s32 posY;
    s32 posZ;
    f32 scaleX;
    f32 scaleY;
    s32 mode;
    gfdDrawCmdRegionLink_tag *pLink;
};
SIZE_ASSERT(gfdDrawCmdRegion_tag, 48);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, left, 0);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, top, 4);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, right, 8);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, bottom, 12);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, posX, 16);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, posY, 20);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, posZ, 24);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, scaleX, 28);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, scaleY, 32);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, mode, 36);
OFFSET_ASSERT(gfdDrawCmdRegion_tag, pLink, 40);

struct gfdDrawCmdRotation_tag
{
    f32 angle;
    f32 scale;
    s32 color;
    u8 pad_c[4];
    f64 unkc;
    f64 unkd;
    f64 unke;
    u8 unkf;
    u8 pad_29[7];
};
SIZE_ASSERT(gfdDrawCmdRotation_tag, 48);
OFFSET_ASSERT(gfdDrawCmdRotation_tag, angle, 0);
OFFSET_ASSERT(gfdDrawCmdRotation_tag, scale, 4);
OFFSET_ASSERT(gfdDrawCmdRotation_tag, color, 8);
OFFSET_ASSERT(gfdDrawCmdRotation_tag, unkc, 16);
OFFSET_ASSERT(gfdDrawCmdRotation_tag, unkd, 24);
OFFSET_ASSERT(gfdDrawCmdRotation_tag, unke, 32);
OFFSET_ASSERT(gfdDrawCmdRotation_tag, unkf, 40);

struct gfdDrawCmdScale_tag
{
    f32 scale;
    s32 alphaMode;
    s32 depthMode;
    f32 offsetX;
    s32 blendMode;
    s32 cullMode;
    s32 color;
    u8 pad_1c[4];
    f64 pNode;
    f64 unk1d;
    f64 unk1e;
    u8 unk1f;
    u8 pad_39[7];
    s64 unk20;
};
SIZE_ASSERT(gfdDrawCmdScale_tag, 72);
OFFSET_ASSERT(gfdDrawCmdScale_tag, scale, 0);
OFFSET_ASSERT(gfdDrawCmdScale_tag, alphaMode, 4);
OFFSET_ASSERT(gfdDrawCmdScale_tag, depthMode, 8);
OFFSET_ASSERT(gfdDrawCmdScale_tag, offsetX, 12);
OFFSET_ASSERT(gfdDrawCmdScale_tag, blendMode, 16);
OFFSET_ASSERT(gfdDrawCmdScale_tag, cullMode, 20);
OFFSET_ASSERT(gfdDrawCmdScale_tag, color, 24);
OFFSET_ASSERT(gfdDrawCmdScale_tag, pNode, 32);
OFFSET_ASSERT(gfdDrawCmdScale_tag, unk1d, 40);
OFFSET_ASSERT(gfdDrawCmdScale_tag, unk1e, 48);
OFFSET_ASSERT(gfdDrawCmdScale_tag, unk1f, 56);
OFFSET_ASSERT(gfdDrawCmdScale_tag, unk20, 64);

struct gfdDrawCmdSizeParam_tag
{
    f32 scale;
    s32 widthMode;
    s32 heightMode;
    s32 colorMode;
    f64 color;
    f64 unk11;
    f64 unk12;
    u8 unk13;
    u8 pad_29[7];
};
SIZE_ASSERT(gfdDrawCmdSizeParam_tag, 48);
OFFSET_ASSERT(gfdDrawCmdSizeParam_tag, scale, 0);
OFFSET_ASSERT(gfdDrawCmdSizeParam_tag, widthMode, 4);
OFFSET_ASSERT(gfdDrawCmdSizeParam_tag, heightMode, 8);
OFFSET_ASSERT(gfdDrawCmdSizeParam_tag, colorMode, 12);
OFFSET_ASSERT(gfdDrawCmdSizeParam_tag, color, 16);
OFFSET_ASSERT(gfdDrawCmdSizeParam_tag, unk11, 24);
OFFSET_ASSERT(gfdDrawCmdSizeParam_tag, unk12, 32);
OFFSET_ASSERT(gfdDrawCmdSizeParam_tag, unk13, 40);

struct gfdDrawCmdSlot_tag
{
    u8 unk0[16];
    s32 index;
};
SIZE_ASSERT(gfdDrawCmdSlot_tag, 20);
OFFSET_ASSERT(gfdDrawCmdSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdDrawCmdSlot_tag, index, 16);

struct gfdDrawCmdViewport_tag
{
    f32 posX;
    f32 posY;
    f32 width;
    f32 height;
    s32 mode;
    u8 pad_14[4];
    f64 flags;
    f64 unk15;
    f64 unk16;
    u8 unk17;
    u8 unk18;
    u8 pad_32[6];
};
SIZE_ASSERT(gfdDrawCmdViewport_tag, 56);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, posX, 0);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, posY, 4);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, width, 8);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, height, 12);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, mode, 16);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, flags, 24);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, unk15, 32);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, unk16, 40);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, unk17, 48);
OFFSET_ASSERT(gfdDrawCmdViewport_tag, unk18, 49);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevDrawListEnd(void);
void gfdDevDrawListSeparator(void);
s64 gfdDevDrawCmdExec00(gfdDrawCmdViewport_tag *a0);
s64 gfdDevDrawCmdExec01(gfdDrawCmdRotation_tag *a0);
s64 gfdDevDrawCmdExec02(gfdDrawCmdRect_tag *a0);
s64 gfdDevDrawCmdExec03(gfdDrawCmdScale_tag *a0);
s64 gfdDevDrawCmdExec04(gfdDrawCmdSlot_tag *a0, s64 a1);
s64 gfdDevDrawCmdExec05(gfdDrawCmdRegion_tag *a0, s64 a1);
s64 gfdDevDrawCmdSetupQuadVertexFormat(s64 a1);
s64 gfdDevDrawCmdExec06(gfdDrawCmdRegionScaled_tag *a0, s64 a1);
s64 gfdDevDrawCmdExec07(gfdDrawCmdClip_tag *a0, s64 a1);
s64 gfdDevDrawCmdExec08(gfdDrawCmdSizeParam_tag *a0);
s64 gfdDevDrawCmdExec09(gfdDrawCmdColorParam_tag *a0);
void gfdDeviceColorCorrectionEnable(s64 a0);
s64 gfdDeviceColorCorrectionGetEnable(void);
#ifdef __cplusplus
}
#endif
