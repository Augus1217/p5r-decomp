#pragma once

#include "types.h"
#include "forward.h"

struct gfdExtensionShaderToonDesc_tag
{
    u8 unk0[24];
    s32 lightDirX;
    s32 lightDirY;
    s32 lightDirZ;
    s32 lightColorR;
    s32 lightColorG;
    s32 lightColorB;
    s32 shadowColorR;
    s32 shadowColorG;
    s32 shadowColorB;
    s32 rimColorR;
    s32 rimColorG;
    s32 rimColorB;
    s32 specColorR;
    s32 specColorG;
    s32 specColorB;
    s32 outlineColorR;
    s32 outlineColorG;
    u8 outlineEnable;
    u8 unk5d[3];
    s32 rampCount;
    s32 rampStart;
    s32 rampEnd;
    s32 levelCount;
    s32 levelScale;
    s32 levelOffset;
};
SIZE_ASSERT(gfdExtensionShaderToonDesc_tag, 120);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, lightDirX, 24);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, lightDirY, 28);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, lightDirZ, 32);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, lightColorR, 36);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, lightColorG, 40);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, lightColorB, 44);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, shadowColorR, 48);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, shadowColorG, 52);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, shadowColorB, 56);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, rimColorR, 60);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, rimColorG, 64);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, rimColorB, 68);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, specColorR, 72);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, specColorG, 76);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, specColorB, 80);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, outlineColorR, 84);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, outlineColorG, 88);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, outlineEnable, 92);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, unk5d, 93);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, rampCount, 96);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, rampStart, 100);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, rampEnd, 104);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, levelCount, 108);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, levelScale, 112);
OFFSET_ASSERT(gfdExtensionShaderToonDesc_tag, levelOffset, 116);

struct gfdExtensionShaderToonParam_tag
{
    u8 unk0[40];
    f32 offsetX;
    f32 offsetY;
    u8 unk30[16];
    f32 rimStart;
    f32 rimEnd;
    f32 shadowStart;
    f32 shadowEnd;
    f32 outlineWidth;
    f32 outlineStrength;
    f32 specPower;
    u8 toonEnable;
    u8 unk5d[3];
    f32 fadeStart;
    f32 fadeEnd;
    s32 frameCount;
};
SIZE_ASSERT(gfdExtensionShaderToonParam_tag, 108);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, offsetX, 40);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, offsetY, 44);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, unk30, 48);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, rimStart, 64);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, rimEnd, 68);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, shadowStart, 72);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, shadowEnd, 76);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, outlineWidth, 80);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, outlineStrength, 84);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, specPower, 88);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, toonEnable, 92);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, unk5d, 93);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, fadeStart, 96);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, fadeEnd, 100);
OFFSET_ASSERT(gfdExtensionShaderToonParam_tag, frameCount, 104);

#ifdef __cplusplus
extern "C" {
#endif
void gfdExtensionShaderToonRelease(gfdExtensionShaderToon_tag *pToon);
u32 *gfdExtensionShaderToonCreate(gfdExtensionShaderToonDesc_tag *a0, u32 a1, char *a2, u32 a3);
s64 gfdExtensionShaderToonStreamRead(gfdStream_tag *a1);
s64 gfdExtensionShaderToonStreamWrite(gfdStream_tag *a0, gfdExtensionShaderToonParam_tag *a1);
s64 j_gfdChipFree_3(s64 a1);
#ifdef __cplusplus
}
#endif
