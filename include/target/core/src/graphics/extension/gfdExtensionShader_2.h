#pragma once

#include "types.h"
#include "forward.h"

struct gfdExtensionParams_tag
{
    u8 unk0[24];
    s32 typeId;
    s32 count;
    f32 scaleX;
    f32 scaleY;
    u8 unk28[16];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
};
SIZE_ASSERT(gfdExtensionParams_tag, 84);
OFFSET_ASSERT(gfdExtensionParams_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionParams_tag, typeId, 24);
OFFSET_ASSERT(gfdExtensionParams_tag, count, 28);
OFFSET_ASSERT(gfdExtensionParams_tag, scaleX, 32);
OFFSET_ASSERT(gfdExtensionParams_tag, scaleY, 36);
OFFSET_ASSERT(gfdExtensionParams_tag, unk28, 40);
OFFSET_ASSERT(gfdExtensionParams_tag, offsetX, 56);
OFFSET_ASSERT(gfdExtensionParams_tag, offsetY, 60);
OFFSET_ASSERT(gfdExtensionParams_tag, offsetZ, 64);
OFFSET_ASSERT(gfdExtensionParams_tag, rotX, 68);
OFFSET_ASSERT(gfdExtensionParams_tag, rotY, 72);
OFFSET_ASSERT(gfdExtensionParams_tag, rotZ, 76);
OFFSET_ASSERT(gfdExtensionParams_tag, rotW, 80);

struct gfdExtensionShaderParam_tag
{
    u8 unk0[24];
    s32 lightMode;
    s32 lightCount;
    s32 colorMode;
    s32 edgeMode;
    s32 specMode;
    s32 rimMode;
    s32 texMode;
    s32 alphaMode;
    s32 flagBits;
    s32 cullMode;
    s32 blendMode;
    s32 depthMode;
    s32 fogMode;
    s32 reflectMode;
    s32 shadowMode;
    s32 outlineMode;
    s32 maskMode;
    s32 toonMode;
    s32 sortKey;
};
SIZE_ASSERT(gfdExtensionShaderParam_tag, 100);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, lightMode, 24);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, lightCount, 28);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, colorMode, 32);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, edgeMode, 36);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, specMode, 40);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, rimMode, 44);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, texMode, 48);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, alphaMode, 52);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, flagBits, 56);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, cullMode, 60);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, blendMode, 64);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, depthMode, 68);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, fogMode, 72);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, reflectMode, 76);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, shadowMode, 80);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, outlineMode, 84);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, maskMode, 88);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, toonMode, 92);
OFFSET_ASSERT(gfdExtensionShaderParam_tag, sortKey, 96);

#ifdef __cplusplus
extern "C" {
#endif
u32 *gfdExtensionShaderClone(gfdExtensionShaderParam_tag *a0, u32 a1, char *a2, u32 a3);
s64 gfdExtensionShaderStreamRead(gfdStream_tag *a1);
s64 gfdExtensionParamsWrite(gfdStream_tag *a0, gfdExtensionParams_tag *a1);
#ifdef __cplusplus
}
#endif
