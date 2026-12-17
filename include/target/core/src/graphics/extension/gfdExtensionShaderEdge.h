#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/extension/gfdExtension.h"

struct gfdExtensionShaderEdgeParam_tag
{
    u8 unk0[24];
    s32 edgeMode;
    s32 edgeColor;
    s32 edgeWidth;
    s32 edgeAlpha;
    s32 depthBias;
    s32 blend;
    s32 fill;
    s32 stencil;
    s32 layer;
    s32 priority;
};
SIZE_ASSERT(gfdExtensionShaderEdgeParam_tag, 64);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, edgeMode, 24);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, edgeColor, 28);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, edgeWidth, 32);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, edgeAlpha, 36);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, depthBias, 40);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, blend, 44);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, fill, 48);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, stencil, 52);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, layer, 56);
OFFSET_ASSERT(gfdExtensionShaderEdgeParam_tag, priority, 60);

struct gfdExtensionShaderEdge_tag
{
    gfdExtensionObject_tag object;
    gfdRGBAFloat_tag lightColor;
    f32 lightThreshold;
    f32 lightFactor;
    gfdRGBAFloat_tag shadowColor;
    f32 shadowThreshold;
    f32 shadowFactor;
    s32 flags;
    u8 pad_4c[4];
};
SIZE_ASSERT(gfdExtensionShaderEdge_tag, 80);
OFFSET_ASSERT(gfdExtensionShaderEdge_tag, object, 0);
OFFSET_ASSERT(gfdExtensionShaderEdge_tag, lightColor, 24);
OFFSET_ASSERT(gfdExtensionShaderEdge_tag, lightThreshold, 40);
OFFSET_ASSERT(gfdExtensionShaderEdge_tag, lightFactor, 44);
OFFSET_ASSERT(gfdExtensionShaderEdge_tag, shadowColor, 48);
OFFSET_ASSERT(gfdExtensionShaderEdge_tag, shadowThreshold, 64);
OFFSET_ASSERT(gfdExtensionShaderEdge_tag, shadowFactor, 68);
OFFSET_ASSERT(gfdExtensionShaderEdge_tag, flags, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdExtensionShaderEdgeRelease_0(s64 a1);
u32 *gfdExtensionShaderEdgeCreate(gfdExtensionShaderEdgeParam_tag *a0, u32 a1, char *a2, u32 a3);
void *gfdExtensionShaderEdgeStreamRead(gfdStream_tag *pStream);
s32 gfdExtensionShaderEdgeStreamWrite(gfdStream_tag *pStream, gfdExtensionShaderEdge_tag *pEdge);
#ifdef __cplusplus
}
#endif
