#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/extension/gfdExtension.h"

/// Size 0x4C.
typedef struct gfdExtensionShaderShadowEdgeParam_tag
{
    u8 unk0[24]; ///< 0x0
    s32 edgeMin; ///< 0x18
    s32 edgeMax; ///< 0x1C
    s32 edgeBias; ///< 0x20
    s32 edgeScale; ///< 0x24
    s32 edgeColorR; ///< 0x28
    s32 edgeColorG; ///< 0x2C
    s32 edgeColorB; ///< 0x30
    s32 edgeColorA; ///< 0x34
    s32 edgeOffsetX; ///< 0x38
    s32 edgeOffsetY; ///< 0x3C
    s32 edgeWidth; ///< 0x40
    s32 edgeSoftness; ///< 0x44
    s32 edgeCount; ///< 0x48
} gfdExtensionShaderShadowEdgeParam;
SIZE_ASSERT(gfdExtensionShaderShadowEdgeParam, 76);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeMin, 24);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeMax, 28);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeBias, 32);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeScale, 36);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeColorR, 40);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeColorG, 44);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeColorB, 48);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeColorA, 52);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeOffsetX, 56);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeOffsetY, 60);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeWidth, 64);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeSoftness, 68);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam, edgeCount, 72);

/// Size 0x70.
typedef struct gfdExtensionShaderShadowEdge_tag
{
    gfdExtensionObject object; ///< 0x0
    gfdRGBAFloat lightColor; ///< 0x18
    f32 lightThreshold; ///< 0x28
    f32 lightFactor; ///< 0x2C
    gfdRGBAFloat shadowColor; ///< 0x30
    f32 shadowThreshold; ///< 0x40
    f32 shadowFactor; ///< 0x44
    f32 darkMapSpeed; ///< 0x48
    f32 darkMapPower; ///< 0x4C
    f32 darkMapScale; ///< 0x50
    f32 darkMapHeight; ///< 0x54
    f32 darkMapAlpha; ///< 0x58
    u8 darkMapDirection; ///< 0x5C
    u8 unk5d[3]; ///< 0x5D
    f32 darkGradHeight; ///< 0x60
    f32 darkGradAlpha; ///< 0x64
    s32 flags; ///< 0x68
    f32 alpha; ///< 0x6C
} gfdExtensionShaderShadowEdge;
SIZE_ASSERT(gfdExtensionShaderShadowEdge, 112);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, object, 0);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, lightColor, 24);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, lightThreshold, 40);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, lightFactor, 44);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, shadowColor, 48);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, shadowThreshold, 64);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, shadowFactor, 68);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, darkMapSpeed, 72);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, darkMapPower, 76);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, darkMapScale, 80);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, darkMapHeight, 84);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, darkMapAlpha, 88);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, darkMapDirection, 92);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, unk5d, 93);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, darkGradHeight, 96);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, darkGradAlpha, 100);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, flags, 104);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge, alpha, 108);

#ifdef __cplusplus
extern "C" {
#endif
void gfdExtensionShaderShadowEdgeRelease(gfdExtensionShaderShadowEdge *pShadowEdge);
u32 *gfdExtensionShaderShadowEdgeCreate(gfdExtensionShaderShadowEdgeParam *pParam, u32 size, char *file, u32 line);
void *gfdExtensionShaderShadowEdgeStreamRead(gfdStream *pStream);
s32 gfdExtensionShaderShadowEdgeStreamWrite(gfdStream *pStream, gfdExtensionShaderShadowEdge *pShadowEdge);
s64 j_gfdChipFree_4(s64 a1);
#ifdef __cplusplus
}
#endif
