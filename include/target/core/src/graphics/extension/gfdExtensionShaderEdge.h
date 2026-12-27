#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/extension/gfdExtension.h"

/// Size 0x40.
typedef struct gfdExtensionShaderEdgeParam_tag
{
    u8 unk0[24]; ///< 0x0
    s32 edgeMode; ///< 0x18
    s32 edgeColor; ///< 0x1C
    s32 edgeWidth; ///< 0x20
    s32 edgeAlpha; ///< 0x24
    s32 depthBias; ///< 0x28
    s32 blend; ///< 0x2C
    s32 fill; ///< 0x30
    s32 stencil; ///< 0x34
    s32 layer; ///< 0x38
    s32 priority; ///< 0x3C
} gfdExtensionShaderEdgeParam;
SIZE_ASSERT(gfdExtensionShaderEdgeParam, 64);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, edgeMode, 24);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, edgeColor, 28);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, edgeWidth, 32);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, edgeAlpha, 36);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, depthBias, 40);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, blend, 44);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, fill, 48);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, stencil, 52);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, layer, 56);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam, priority, 60);

/// Size 0x50.
typedef struct gfdExtensionShaderEdge_tag
{
    gfdExtensionObject object; ///< 0x0
    gfdRGBAFloat lightColor; ///< 0x18
    f32 lightThreshold; ///< 0x28
    f32 lightFactor; ///< 0x2C
    gfdRGBAFloat shadowColor; ///< 0x30
    f32 shadowThreshold; ///< 0x40
    f32 shadowFactor; ///< 0x44
    s32 flags; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
} gfdExtensionShaderEdge;
SIZE_ASSERT(gfdExtensionShaderEdge, 80);
OFFSET_ASSERT(gfdExtensionShaderEdge, object, 0);
OFFSET_ASSERT(gfdExtensionShaderEdge, lightColor, 24);
OFFSET_ASSERT(gfdExtensionShaderEdge, lightThreshold, 40);
OFFSET_ASSERT(gfdExtensionShaderEdge, lightFactor, 44);
OFFSET_ASSERT(gfdExtensionShaderEdge, shadowColor, 48);
OFFSET_ASSERT(gfdExtensionShaderEdge, shadowThreshold, 64);
OFFSET_ASSERT(gfdExtensionShaderEdge, shadowFactor, 68);
OFFSET_ASSERT(gfdExtensionShaderEdge, flags, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdExtensionShaderEdgeRelease_0(s64 a1);
u32 *gfdExtensionShaderEdgeCreate(gfdExtensionShaderEdgeParam *pParam, u32 size, char *file, u32 line);
void *gfdExtensionShaderEdgeStreamRead(gfdStream *pStream);
s32 gfdExtensionShaderEdgeStreamWrite(gfdStream *pStream, gfdExtensionShaderEdge *pEdge);
#ifdef __cplusplus
}
#endif
