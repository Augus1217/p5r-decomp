#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/extension/gfdExtension.h"

struct gfdExtensionShaderShadowEdgeParam_tag
{
    u8 unk0[24];
    s32 edgeMin;
    s32 edgeMax;
    s32 edgeBias;
    s32 edgeScale;
    s32 edgeColorR;
    s32 edgeColorG;
    s32 edgeColorB;
    s32 edgeColorA;
    s32 edgeOffsetX;
    s32 edgeOffsetY;
    s32 edgeWidth;
    s32 edgeSoftness;
    s32 edgeCount;
};
SIZE_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, 76);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeMin, 24);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeMax, 28);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeBias, 32);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeScale, 36);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeColorR, 40);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeColorG, 44);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeColorB, 48);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeColorA, 52);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeOffsetX, 56);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeOffsetY, 60);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeWidth, 64);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeSoftness, 68);
OFFSET_ASSERT(gfdExtensionShaderShadowEdgeParam_tag, edgeCount, 72);

struct gfdExtensionShaderShadowEdge_tag
{
    gfdExtensionObject_tag object;
    gfdRGBAFloat_tag lightColor;
    f32 lightThreshold;
    f32 lightFactor;
    gfdRGBAFloat_tag shadowColor;
    f32 shadowThreshold;
    f32 shadowFactor;
    f32 darkMapSpeed;
    f32 darkMapPower;
    f32 darkMapScale;
    f32 darkMapHeight;
    f32 darkMapAlpha;
    u8 darkMapDirection;
    u8 unk5d[3];
    f32 darkGradHeight;
    f32 darkGradAlpha;
    s32 flags;
    f32 alpha;
};
SIZE_ASSERT(gfdExtensionShaderShadowEdge_tag, 112);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, object, 0);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, lightColor, 24);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, lightThreshold, 40);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, lightFactor, 44);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, shadowColor, 48);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, shadowThreshold, 64);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, shadowFactor, 68);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, darkMapSpeed, 72);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, darkMapPower, 76);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, darkMapScale, 80);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, darkMapHeight, 84);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, darkMapAlpha, 88);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, darkMapDirection, 92);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, unk5d, 93);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, darkGradHeight, 96);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, darkGradAlpha, 100);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, flags, 104);
OFFSET_ASSERT(gfdExtensionShaderShadowEdge_tag, alpha, 108);

#ifdef __cplusplus
extern "C" {
#endif
void gfdExtensionShaderShadowEdgeRelease(gfdExtensionShaderShadowEdge_tag *pShadowEdge);
u32 *gfdExtensionShaderShadowEdgeCreate(gfdExtensionShaderShadowEdgeParam_tag *a0, u32 a1, char *a2, u32 a3);
void *gfdExtensionShaderShadowEdgeStreamRead(gfdStream_tag *pStream);
s32 gfdExtensionShaderShadowEdgeStreamWrite(gfdStream_tag *pStream, gfdExtensionShaderShadowEdge_tag *pShadowEdge);
s64 j_gfdChipFree_4(s64 a1);
#ifdef __cplusplus
}
#endif
