#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x54.
typedef struct gfdExtensionParams_tag
{
    u8 unk0[24]; ///< 0x0
    s32 typeId; ///< 0x18
    s32 count; ///< 0x1C
    f32 scaleX; ///< 0x20
    f32 scaleY; ///< 0x24
    u8 unk28[16]; ///< 0x28
    f32 offsetX; ///< 0x38
    f32 offsetY; ///< 0x3C
    f32 offsetZ; ///< 0x40
    f32 rotX; ///< 0x44
    f32 rotY; ///< 0x48
    f32 rotZ; ///< 0x4C
    f32 rotW; ///< 0x50
} gfdExtensionParams;
SIZE_ASSERT(gfdExtensionParams, 84);
OFFSET_ASSERT(gfdExtensionParams, unk0, 0);
OFFSET_ASSERT(gfdExtensionParams, typeId, 24);
OFFSET_ASSERT(gfdExtensionParams, count, 28);
OFFSET_ASSERT(gfdExtensionParams, scaleX, 32);
OFFSET_ASSERT(gfdExtensionParams, scaleY, 36);
OFFSET_ASSERT(gfdExtensionParams, unk28, 40);
OFFSET_ASSERT(gfdExtensionParams, offsetX, 56);
OFFSET_ASSERT(gfdExtensionParams, offsetY, 60);
OFFSET_ASSERT(gfdExtensionParams, offsetZ, 64);
OFFSET_ASSERT(gfdExtensionParams, rotX, 68);
OFFSET_ASSERT(gfdExtensionParams, rotY, 72);
OFFSET_ASSERT(gfdExtensionParams, rotZ, 76);
OFFSET_ASSERT(gfdExtensionParams, rotW, 80);

/// Size 0x64.
typedef struct gfdExtensionShaderParam_tag
{
    u8 unk0[24]; ///< 0x0
    s32 lightMode; ///< 0x18
    s32 lightCount; ///< 0x1C
    s32 colorMode; ///< 0x20
    s32 edgeMode; ///< 0x24
    s32 specMode; ///< 0x28
    s32 rimMode; ///< 0x2C
    s32 texMode; ///< 0x30
    s32 alphaMode; ///< 0x34
    s32 flagBits; ///< 0x38
    s32 cullMode; ///< 0x3C
    s32 blendMode; ///< 0x40
    s32 depthMode; ///< 0x44
    s32 fogMode; ///< 0x48
    s32 reflectMode; ///< 0x4C
    s32 shadowMode; ///< 0x50
    s32 outlineMode; ///< 0x54
    s32 maskMode; ///< 0x58
    s32 toonMode; ///< 0x5C
    s32 sortKey; ///< 0x60
} gfdExtensionShaderParam;
SIZE_ASSERT(gfdExtensionShaderParam, 100);
OFFSET_ASSERT(gfdExtensionShaderParam, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderParam, lightMode, 24);
OFFSET_ASSERT(gfdExtensionShaderParam, lightCount, 28);
OFFSET_ASSERT(gfdExtensionShaderParam, colorMode, 32);
OFFSET_ASSERT(gfdExtensionShaderParam, edgeMode, 36);
OFFSET_ASSERT(gfdExtensionShaderParam, specMode, 40);
OFFSET_ASSERT(gfdExtensionShaderParam, rimMode, 44);
OFFSET_ASSERT(gfdExtensionShaderParam, texMode, 48);
OFFSET_ASSERT(gfdExtensionShaderParam, alphaMode, 52);
OFFSET_ASSERT(gfdExtensionShaderParam, flagBits, 56);
OFFSET_ASSERT(gfdExtensionShaderParam, cullMode, 60);
OFFSET_ASSERT(gfdExtensionShaderParam, blendMode, 64);
OFFSET_ASSERT(gfdExtensionShaderParam, depthMode, 68);
OFFSET_ASSERT(gfdExtensionShaderParam, fogMode, 72);
OFFSET_ASSERT(gfdExtensionShaderParam, reflectMode, 76);
OFFSET_ASSERT(gfdExtensionShaderParam, shadowMode, 80);
OFFSET_ASSERT(gfdExtensionShaderParam, outlineMode, 84);
OFFSET_ASSERT(gfdExtensionShaderParam, maskMode, 88);
OFFSET_ASSERT(gfdExtensionShaderParam, toonMode, 92);
OFFSET_ASSERT(gfdExtensionShaderParam, sortKey, 96);

#ifdef __cplusplus
extern "C" {
#endif
u32 *gfdExtensionShaderClone(gfdExtensionShaderParam *a0, u32 a1, char *a2, u32 a3);
s64 gfdExtensionShaderStreamRead(gfdStream *a1);
s64 gfdExtensionParamsWrite(gfdStream *a0, gfdExtensionParams *a1);
#ifdef __cplusplus
}
#endif
