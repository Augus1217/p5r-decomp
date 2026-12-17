#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "target/core/src/graphics/gfdObject.h"

struct appResrcGeometry_tag
{
    u8 unk0[32];
    u8 drawFlags;
};
SIZE_ASSERT(appResrcGeometry_tag, 33);
OFFSET_ASSERT(appResrcGeometry_tag, unk0, 0);
OFFSET_ASSERT(appResrcGeometry_tag, drawFlags, 32);

struct gfdBoundingSphere_tag
{
    f32 center[3];
    f32 radius;
};
SIZE_ASSERT(gfdBoundingSphere_tag, 16);
OFFSET_ASSERT(gfdBoundingSphere_tag, center, 0);
OFFSET_ASSERT(gfdBoundingSphere_tag, radius, 12);

struct gfdCullObject_tag
{
    void *OBB;
    u8 state[12];
    f32 viewZ;
};
SIZE_ASSERT(gfdCullObject_tag, 24);
OFFSET_ASSERT(gfdCullObject_tag, OBB, 0);
OFFSET_ASSERT(gfdCullObject_tag, state, 8);
OFFSET_ASSERT(gfdCullObject_tag, viewZ, 20);

struct gfdGeometryAlphaTest_tag
{
    u8 enable;
    u8 unk1[1];
    s16 func;
    s16 ref;
};
SIZE_ASSERT(gfdGeometryAlphaTest_tag, 6);
OFFSET_ASSERT(gfdGeometryAlphaTest_tag, enable, 0);
OFFSET_ASSERT(gfdGeometryAlphaTest_tag, unk1, 1);
OFFSET_ASSERT(gfdGeometryAlphaTest_tag, func, 2);
OFFSET_ASSERT(gfdGeometryAlphaTest_tag, ref, 4);

struct gfdGeometryBlendEnable_tag
{
    u8 unk0[32];
    s32 flags;
    u8 unk24[336];
    u8 blendEnable;
    u8 pad_175[3];
};
SIZE_ASSERT(gfdGeometryBlendEnable_tag, 376);
OFFSET_ASSERT(gfdGeometryBlendEnable_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryBlendEnable_tag, flags, 32);
OFFSET_ASSERT(gfdGeometryBlendEnable_tag, unk24, 36);
OFFSET_ASSERT(gfdGeometryBlendEnable_tag, blendEnable, 372);

struct gfdGeometryBlendFunc_tag
{
    u8 unk0[32];
    s32 flags;
    u8 unk24[338];
    s16 blendSrcRgb;
    s16 blendDstRgb;
    s16 blendSrcAlpha;
    s16 blendDstAlpha;
    u8 pad_17e[2];
};
SIZE_ASSERT(gfdGeometryBlendFunc_tag, 384);
OFFSET_ASSERT(gfdGeometryBlendFunc_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryBlendFunc_tag, flags, 32);
OFFSET_ASSERT(gfdGeometryBlendFunc_tag, unk24, 36);
OFFSET_ASSERT(gfdGeometryBlendFunc_tag, blendSrcRgb, 374);
OFFSET_ASSERT(gfdGeometryBlendFunc_tag, blendDstRgb, 376);
OFFSET_ASSERT(gfdGeometryBlendFunc_tag, blendSrcAlpha, 378);
OFFSET_ASSERT(gfdGeometryBlendFunc_tag, blendDstAlpha, 380);

struct gfdGeometryBlendOp_tag
{
    u8 unk0[32];
    s32 flags;
    u8 unk24[346];
    s16 blendOpRgb;
    s16 blendOpAlpha;
    u8 pad_182[2];
};
SIZE_ASSERT(gfdGeometryBlendOp_tag, 388);
OFFSET_ASSERT(gfdGeometryBlendOp_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryBlendOp_tag, flags, 32);
OFFSET_ASSERT(gfdGeometryBlendOp_tag, unk24, 36);
OFFSET_ASSERT(gfdGeometryBlendOp_tag, blendOpRgb, 382);
OFFSET_ASSERT(gfdGeometryBlendOp_tag, blendOpAlpha, 384);

struct gfdGeometryBlend_tag
{
    u8 enable;
    u8 unk1[1];
    s16 srcColor;
    s16 dstColor;
    s16 srcAlpha;
    s16 dstAlpha;
    s16 colorOp;
    s16 alphaOp;
};
SIZE_ASSERT(gfdGeometryBlend_tag, 14);
OFFSET_ASSERT(gfdGeometryBlend_tag, enable, 0);
OFFSET_ASSERT(gfdGeometryBlend_tag, unk1, 1);
OFFSET_ASSERT(gfdGeometryBlend_tag, srcColor, 2);
OFFSET_ASSERT(gfdGeometryBlend_tag, dstColor, 4);
OFFSET_ASSERT(gfdGeometryBlend_tag, srcAlpha, 6);
OFFSET_ASSERT(gfdGeometryBlend_tag, dstAlpha, 8);
OFFSET_ASSERT(gfdGeometryBlend_tag, colorOp, 10);
OFFSET_ASSERT(gfdGeometryBlend_tag, alphaOp, 12);

struct gfdGeometryColor_tag
{
    u8 unk0[344];
    s32 colorMask;
};
SIZE_ASSERT(gfdGeometryColor_tag, 348);
OFFSET_ASSERT(gfdGeometryColor_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryColor_tag, colorMask, 344);

struct gfdGeometryCommand_tag
{
    void *prepare;
    void *render;
    void *shadow;
    void *reflection;
};
SIZE_ASSERT(gfdGeometryCommand_tag, 32);
OFFSET_ASSERT(gfdGeometryCommand_tag, prepare, 0);
OFFSET_ASSERT(gfdGeometryCommand_tag, render, 8);
OFFSET_ASSERT(gfdGeometryCommand_tag, shadow, 16);
OFFSET_ASSERT(gfdGeometryCommand_tag, reflection, 24);

struct gfdGeometryDeferred_tag
{
    void *material;
};
SIZE_ASSERT(gfdGeometryDeferred_tag, 8);
OFFSET_ASSERT(gfdGeometryDeferred_tag, material, 0);

struct gfdGeometryDepth_tag
{
    u8 test;
    u8 write;
    s16 func;
};
SIZE_ASSERT(gfdGeometryDepth_tag, 4);
OFFSET_ASSERT(gfdGeometryDepth_tag, test, 0);
OFFSET_ASSERT(gfdGeometryDepth_tag, write, 1);
OFFSET_ASSERT(gfdGeometryDepth_tag, func, 2);

struct gfdGeometryLOD_tag
{
    f32 start;
    f32 end;
};
SIZE_ASSERT(gfdGeometryLOD_tag, 8);
OFFSET_ASSERT(gfdGeometryLOD_tag, start, 0);
OFFSET_ASSERT(gfdGeometryLOD_tag, end, 4);

struct gfdGeometryObb_tag
{
    u8 unk0[32];
    s32 flags;
    u8 unk24[108];
    f32 centerX;
    f32 centerY;
    f32 centerZ;
    f32 extentX;
    f32 extentY;
    f32 extentZ;
    u8 unka8[16];
    s64 pCullCorners;
    s64 pScratchA;
    u8 unkc8[24];
    s64 pScratchB;
};
SIZE_ASSERT(gfdGeometryObb_tag, 232);
OFFSET_ASSERT(gfdGeometryObb_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryObb_tag, flags, 32);
OFFSET_ASSERT(gfdGeometryObb_tag, unk24, 36);
OFFSET_ASSERT(gfdGeometryObb_tag, centerX, 144);
OFFSET_ASSERT(gfdGeometryObb_tag, centerY, 148);
OFFSET_ASSERT(gfdGeometryObb_tag, centerZ, 152);
OFFSET_ASSERT(gfdGeometryObb_tag, extentX, 156);
OFFSET_ASSERT(gfdGeometryObb_tag, extentY, 160);
OFFSET_ASSERT(gfdGeometryObb_tag, extentZ, 164);
OFFSET_ASSERT(gfdGeometryObb_tag, unka8, 168);
OFFSET_ASSERT(gfdGeometryObb_tag, pCullCorners, 184);
OFFSET_ASSERT(gfdGeometryObb_tag, pScratchA, 192);
OFFSET_ASSERT(gfdGeometryObb_tag, unkc8, 200);
OFFSET_ASSERT(gfdGeometryObb_tag, pScratchB, 224);

struct gfdGeometryReflection_tag
{
    gfdGeometryReflection_tag_0_t *material;
};
SIZE_ASSERT(gfdGeometryReflection_tag, 8);
OFFSET_ASSERT(gfdGeometryReflection_tag, material, 0);

struct gfdGeometryReflection_tag_0_t
{
    u8 unk0[82];
    u8 flags;
};
SIZE_ASSERT(gfdGeometryReflection_tag_0_t, 83);
OFFSET_ASSERT(gfdGeometryReflection_tag_0_t, unk0, 0);
OFFSET_ASSERT(gfdGeometryReflection_tag_0_t, flags, 82);

struct gfdGeometryRenderStateKey_tag
{
    u8 unk0;
    u8 unk1;
    s16 unk2;
};
SIZE_ASSERT(gfdGeometryRenderStateKey_tag, 4);
OFFSET_ASSERT(gfdGeometryRenderStateKey_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryRenderStateKey_tag, unk1, 1);
OFFSET_ASSERT(gfdGeometryRenderStateKey_tag, unk2, 2);

struct gfdGeometryRenderState_tag
{
    u8 unk0[32];
    s32 flags;
    u8 unk24[358];
    s16 depthFunc;
};
SIZE_ASSERT(gfdGeometryRenderState_tag, 396);
OFFSET_ASSERT(gfdGeometryRenderState_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryRenderState_tag, flags, 32);
OFFSET_ASSERT(gfdGeometryRenderState_tag, unk24, 36);
OFFSET_ASSERT(gfdGeometryRenderState_tag, depthFunc, 394);

struct gfdGeometryState_tag
{
    u8 unk0[136];
    s64 pUserData;
};
SIZE_ASSERT(gfdGeometryState_tag, 144);
OFFSET_ASSERT(gfdGeometryState_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryState_tag, pUserData, 136);

struct gfdGeometryStencilFunc_tag
{
    u8 unk0[364];
    s32 compareFunc;
    u8 refValue;
    u8 readMask;
    u8 pad_172[2];
};
SIZE_ASSERT(gfdGeometryStencilFunc_tag, 372);
OFFSET_ASSERT(gfdGeometryStencilFunc_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryStencilFunc_tag, compareFunc, 364);
OFFSET_ASSERT(gfdGeometryStencilFunc_tag, refValue, 368);
OFFSET_ASSERT(gfdGeometryStencilFunc_tag, readMask, 369);

struct gfdGeometryStencilOp_tag
{
    u8 unk0[352];
    s32 failOp;
    s32 zfailOp;
    s32 zpassOp;
};
SIZE_ASSERT(gfdGeometryStencilOp_tag, 364);
OFFSET_ASSERT(gfdGeometryStencilOp_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryStencilOp_tag, failOp, 352);
OFFSET_ASSERT(gfdGeometryStencilOp_tag, zfailOp, 356);
OFFSET_ASSERT(gfdGeometryStencilOp_tag, zpassOp, 360);

struct gfdGeometryStencil_tag
{
    u8 enable;
    u8 unk1[3];
    s32 fail;
    s32 depthFail;
    s32 depthPass;
    s32 func;
    u8 ref;
    u8 mask;
    u8 unk16[2];
};
SIZE_ASSERT(gfdGeometryStencil_tag, 24);
OFFSET_ASSERT(gfdGeometryStencil_tag, enable, 0);
OFFSET_ASSERT(gfdGeometryStencil_tag, unk1, 1);
OFFSET_ASSERT(gfdGeometryStencil_tag, fail, 4);
OFFSET_ASSERT(gfdGeometryStencil_tag, depthFail, 8);
OFFSET_ASSERT(gfdGeometryStencil_tag, depthPass, 12);
OFFSET_ASSERT(gfdGeometryStencil_tag, func, 16);
OFFSET_ASSERT(gfdGeometryStencil_tag, ref, 20);
OFFSET_ASSERT(gfdGeometryStencil_tag, mask, 21);
OFFSET_ASSERT(gfdGeometryStencil_tag, unk16, 22);

struct gfdGeometryWork_tag
{
    u8 unk0[348];
    u8 enabled;
};
SIZE_ASSERT(gfdGeometryWork_tag, 349);
OFFSET_ASSERT(gfdGeometryWork_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryWork_tag, enabled, 348);

struct gfdGeometry_tag
{
    gfdObject_tag object;
    s32 flags;
    s32 type;
    s32 lock;
    u8 prim;
    u8 unk2d[1];
    s16 idxf;
    s32 fvf;
    s32 numVertices;
    s32 numIndices;
    s32 numTriangles;
    void *vertexBuffer;
    s32 vertexUsage;
    u8 unk4c[4];
    gfdGeometry_tag_50_t *indexBuffer;
    gfdGeometry_tag_58_t *skin;
    gfdGeometry_tag_60_t *material;
    void *morph;
    void *lightContainer;
    void *vertices[2];
    void *indices;
    gfdBoundingBox_tag boundingBox;
    u8 unka8[12];
    f32 boundingRadius;
    gfdBoundingSphere_tag boundingSphere;
    void *localOBB;
    gfdCullObject_tag cull[2];
    gfdGeometryCommand_tag command[2];
    gfdGeometryReflection_tag reflection;
    gfdGeometryDeferred_tag deferred;
    gfdGeometryLOD_tag lod;
    s32 colorMask;
    gfdGeometryStencil_tag stencil;
    gfdGeometryBlend_tag blend;
    gfdGeometryAlphaTest_tag alphaTest;
    gfdGeometryDepth_tag depth;
    u8 unk18c[4];
    void *jobData;
    gfdGeometry_tag_198_t *container;
    gfdReference_tag ref;
    u8 unk1a4[12];
};
SIZE_ASSERT(gfdGeometry_tag, 432);
OFFSET_ASSERT(gfdGeometry_tag, object, 0);
OFFSET_ASSERT(gfdGeometry_tag, flags, 32);
OFFSET_ASSERT(gfdGeometry_tag, type, 36);
OFFSET_ASSERT(gfdGeometry_tag, lock, 40);
OFFSET_ASSERT(gfdGeometry_tag, prim, 44);
OFFSET_ASSERT(gfdGeometry_tag, unk2d, 45);
OFFSET_ASSERT(gfdGeometry_tag, idxf, 46);
OFFSET_ASSERT(gfdGeometry_tag, fvf, 48);
OFFSET_ASSERT(gfdGeometry_tag, numVertices, 52);
OFFSET_ASSERT(gfdGeometry_tag, numIndices, 56);
OFFSET_ASSERT(gfdGeometry_tag, numTriangles, 60);
OFFSET_ASSERT(gfdGeometry_tag, vertexBuffer, 64);
OFFSET_ASSERT(gfdGeometry_tag, vertexUsage, 72);
OFFSET_ASSERT(gfdGeometry_tag, unk4c, 76);
OFFSET_ASSERT(gfdGeometry_tag, indexBuffer, 80);
OFFSET_ASSERT(gfdGeometry_tag, skin, 88);
OFFSET_ASSERT(gfdGeometry_tag, material, 96);
OFFSET_ASSERT(gfdGeometry_tag, morph, 104);
OFFSET_ASSERT(gfdGeometry_tag, lightContainer, 112);
OFFSET_ASSERT(gfdGeometry_tag, vertices, 120);
OFFSET_ASSERT(gfdGeometry_tag, indices, 136);
OFFSET_ASSERT(gfdGeometry_tag, boundingBox, 144);
OFFSET_ASSERT(gfdGeometry_tag, unka8, 168);
OFFSET_ASSERT(gfdGeometry_tag, boundingRadius, 180);
OFFSET_ASSERT(gfdGeometry_tag, boundingSphere, 184);
OFFSET_ASSERT(gfdGeometry_tag, localOBB, 200);
OFFSET_ASSERT(gfdGeometry_tag, cull, 208);
OFFSET_ASSERT(gfdGeometry_tag, command, 256);
OFFSET_ASSERT(gfdGeometry_tag, reflection, 320);
OFFSET_ASSERT(gfdGeometry_tag, deferred, 328);
OFFSET_ASSERT(gfdGeometry_tag, lod, 336);
OFFSET_ASSERT(gfdGeometry_tag, colorMask, 344);
OFFSET_ASSERT(gfdGeometry_tag, stencil, 348);
OFFSET_ASSERT(gfdGeometry_tag, blend, 372);
OFFSET_ASSERT(gfdGeometry_tag, alphaTest, 386);
OFFSET_ASSERT(gfdGeometry_tag, depth, 392);
OFFSET_ASSERT(gfdGeometry_tag, unk18c, 396);
OFFSET_ASSERT(gfdGeometry_tag, jobData, 400);
OFFSET_ASSERT(gfdGeometry_tag, container, 408);
OFFSET_ASSERT(gfdGeometry_tag, ref, 416);
OFFSET_ASSERT(gfdGeometry_tag, unk1a4, 420);

struct gfdGeometry_tag_198_t
{
    u8 unk0[320];
    s64 ownerHandle;
};
SIZE_ASSERT(gfdGeometry_tag_198_t, 328);
OFFSET_ASSERT(gfdGeometry_tag_198_t, unk0, 0);
OFFSET_ASSERT(gfdGeometry_tag_198_t, ownerHandle, 320);

struct gfdGeometry_tag_50_t
{
    u8 unk0[16];
    s64 pIndexData;
};
SIZE_ASSERT(gfdGeometry_tag_50_t, 24);
OFFSET_ASSERT(gfdGeometry_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdGeometry_tag_50_t, pIndexData, 16);

struct gfdGeometry_tag_58_t
{
    s64 pIndexStream;
};
SIZE_ASSERT(gfdGeometry_tag_58_t, 8);
OFFSET_ASSERT(gfdGeometry_tag_58_t, pIndexStream, 0);

struct gfdGeometry_tag_60_t
{
    u8 unk0[160];
    s64 nameHash;
};
SIZE_ASSERT(gfdGeometry_tag_60_t, 168);
OFFSET_ASSERT(gfdGeometry_tag_60_t, unk0, 0);
OFFSET_ASSERT(gfdGeometry_tag_60_t, nameHash, 160);

struct gfdLmapGeometryView_tag
{
    u8 unk0[8];
    s64 pGeometry;
};
SIZE_ASSERT(gfdLmapGeometryView_tag, 16);
OFFSET_ASSERT(gfdLmapGeometryView_tag, unk0, 0);
OFFSET_ASSERT(gfdLmapGeometryView_tag, pGeometry, 8);

#ifdef __cplusplus
extern "C" {
#endif
gfdGeometry_tag *gfdGeometryCreate(u8 a0, s32 a1, s32 a2, u32 a3, u32 a4);
void gfdGeometryReleaseDelayed(gfdGeometry_tag *pGeometry);
void gfdGeometryRelease(gfdGeometry_tag *pGeometry);
gfdGeometry_tag *gfdGeometryClone(gfdGeometry_tag *pSrc);
void gfdCullLocalOBBInitialize(gfdGeometryObb_tag *a0, s64 a1);
gfdMaterial_tag *gfdGeometryGetMaterial(gfdGeometry_tag *pGeometry);
void gfdGeometrySetColorMask(gfdGeometryColor_tag *a0, s32 a1);
void gfdGeometrySetStencilTestEnable(gfdGeometryWork_tag *a0, char a1);
void gfdGeometrySetStencilOp(gfdGeometryStencilOp_tag *geom, s32 fail, s32 zfail, s32 zpass);
void gfdGeometrySetStencilFunc(gfdGeometryStencilFunc_tag *a0, s32 a1, char a2, char a3);
void gfdGeometrySetBlendEnable(gfdGeometryBlendEnable_tag *a0, char a1);
void gfdGeometrySetBlendFunc(gfdGeometryBlendFunc_tag *a0, s16 a1, s16 a2, s16 a3, s16 a4);
void gfdGeometrySetBlendOp(gfdGeometryBlendOp_tag *a0, s16 a1, s16 a2);
void gfdGeometrySetDepth(gfdGeometry_tag *pGeometry, char test, char write);
void gfdGeometrySetDepthFunc(gfdGeometryRenderState_tag *a0, s16 a1);
s64 gfdGeometryGetNode(gfdLmapGeometryView_tag *a0);
void gfdGeometryCreateCommandBuffer(gfdGeometry_tag *pGeometry);
void gfdGeometryPrepare(gfdGeometry_tag *pGeometry);
void gfdGeometrySetup(gfdGeometry_tag *pGeometry);
void gfdGeometryRender(u32 prioGrp, gfdGeometry_tag *pGeometry);
s64 gfdGeometryRenderStateSimple(s64 a1, u8 *a1_);
s64 gfdGeometryRenderStateSet(s64 a0, gfdGeometryRenderStateKey_tag *a1);
void gfdGeometrySetVisible(gfdGeometry_tag *pGeometry, char visible);
bool gfdGeometryIsVisible(appResrcGeometry_tag *a0);
void gfdGeometrySetCulled(gfdGeometry_tag *pGeometry, char cull);
char gfdGeometryLock(gfdGeometry_tag *pGeometry, u32 lock);
s64 gfdGeometryUnlock(gfdGeometry_tag *a0);
void *gfdGeometryGetVertices(gfdGeometry_tag *pGeometry, u32 numStream);
s64 gfdGeometryGetIndices(gfdGeometryState_tag *a0);
void gfdGeometrySetLightContainer(gfdGeometry_tag *pGeometry, gfdMeshLightContainer_t *pContainer);
gfdGeometry_tag *gfdGeometryStreamRead(gfdStream_tag *a0);
s32 gfdGeometryStreamWrite(gfdStream_tag *pStream, gfdGeometry_tag *pGeometry);
u32 gfdGeometryAddRef(gfdGeometry_tag *pGeometry);
void gfdGeometryDestroy(gfdGeometry_tag *pGeometry);
#ifdef __cplusplus
}
#endif
