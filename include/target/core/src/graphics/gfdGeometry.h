#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "target/core/src/graphics/gfdObject.h"

/// Size 0x21.
typedef struct appResrcGeometry_tag
{
    u8 unk0[32]; ///< 0x0
    u8 drawFlags; ///< 0x20
} appResrcGeometry;
SIZE_ASSERT(appResrcGeometry, 33);
OFFSET_ASSERT(appResrcGeometry, unk0, 0);
OFFSET_ASSERT(appResrcGeometry, drawFlags, 32);

/// Size 0x10.
typedef struct gfdBoundingSphere_tag
{
    f32 center[3]; ///< 0x0
    f32 radius; ///< 0xC
} gfdBoundingSphere;
SIZE_ASSERT(gfdBoundingSphere, 16);
OFFSET_ASSERT(gfdBoundingSphere, center, 0);
OFFSET_ASSERT(gfdBoundingSphere, radius, 12);

/// Size 0x18.
typedef struct gfdCullObject_tag
{
    void *OBB; ///< 0x0
    u8 state[12]; ///< 0x8
    f32 viewZ; ///< 0x14
} gfdCullObject;
SIZE_ASSERT(gfdCullObject, 24);
OFFSET_ASSERT(gfdCullObject, OBB, 0);
OFFSET_ASSERT(gfdCullObject, state, 8);
OFFSET_ASSERT(gfdCullObject, viewZ, 20);

/// Size 0x6.
typedef struct gfdGeometryAlphaTest_tag
{
    u8 enable; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 func; ///< 0x2
    s16 ref; ///< 0x4
} gfdGeometryAlphaTest;
SIZE_ASSERT(gfdGeometryAlphaTest, 6);
OFFSET_ASSERT(gfdGeometryAlphaTest, enable, 0);
OFFSET_ASSERT(gfdGeometryAlphaTest, unk1, 1);
OFFSET_ASSERT(gfdGeometryAlphaTest, func, 2);
OFFSET_ASSERT(gfdGeometryAlphaTest, ref, 4);

/// Size 0x178.
typedef struct gfdGeometryBlendEnable_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flags; ///< 0x20
    u8 unk24[60]; ///< 0x24
    s8 pState; ///< 0x60
    u8 unk61[275]; ///< 0x61
    u8 blendEnable; ///< 0x174
    u8 pad_175[3]; ///< 0x175
} gfdGeometryBlendEnable;
SIZE_ASSERT(gfdGeometryBlendEnable, 376);
OFFSET_ASSERT(gfdGeometryBlendEnable, unk0, 0);
OFFSET_ASSERT(gfdGeometryBlendEnable, flags, 32);
OFFSET_ASSERT(gfdGeometryBlendEnable, unk24, 36);
OFFSET_ASSERT(gfdGeometryBlendEnable, pState, 96);
OFFSET_ASSERT(gfdGeometryBlendEnable, unk61, 97);
OFFSET_ASSERT(gfdGeometryBlendEnable, blendEnable, 372);

/// Size 0x180.
typedef struct gfdGeometryBlendFunc_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flags; ///< 0x20
    u8 unk24[60]; ///< 0x24
    s8 pState; ///< 0x60
    u8 unk61[277]; ///< 0x61
    s16 blendSrcRgb; ///< 0x176
    s16 blendDstRgb; ///< 0x178
    s16 blendSrcAlpha; ///< 0x17A
    s16 blendDstAlpha; ///< 0x17C
    u8 pad_17e[2]; ///< 0x17E
} gfdGeometryBlendFunc;
SIZE_ASSERT(gfdGeometryBlendFunc, 384);
OFFSET_ASSERT(gfdGeometryBlendFunc, unk0, 0);
OFFSET_ASSERT(gfdGeometryBlendFunc, flags, 32);
OFFSET_ASSERT(gfdGeometryBlendFunc, unk24, 36);
OFFSET_ASSERT(gfdGeometryBlendFunc, pState, 96);
OFFSET_ASSERT(gfdGeometryBlendFunc, unk61, 97);
OFFSET_ASSERT(gfdGeometryBlendFunc, blendSrcRgb, 374);
OFFSET_ASSERT(gfdGeometryBlendFunc, blendDstRgb, 376);
OFFSET_ASSERT(gfdGeometryBlendFunc, blendSrcAlpha, 378);
OFFSET_ASSERT(gfdGeometryBlendFunc, blendDstAlpha, 380);

/// Size 0x184.
typedef struct gfdGeometryBlendOp_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flags; ///< 0x20
    u8 unk24[60]; ///< 0x24
    s8 pState; ///< 0x60
    u8 unk61[285]; ///< 0x61
    s16 blendOpRgb; ///< 0x17E
    s16 blendOpAlpha; ///< 0x180
    u8 pad_182[2]; ///< 0x182
} gfdGeometryBlendOp;
SIZE_ASSERT(gfdGeometryBlendOp, 388);
OFFSET_ASSERT(gfdGeometryBlendOp, unk0, 0);
OFFSET_ASSERT(gfdGeometryBlendOp, flags, 32);
OFFSET_ASSERT(gfdGeometryBlendOp, unk24, 36);
OFFSET_ASSERT(gfdGeometryBlendOp, pState, 96);
OFFSET_ASSERT(gfdGeometryBlendOp, unk61, 97);
OFFSET_ASSERT(gfdGeometryBlendOp, blendOpRgb, 382);
OFFSET_ASSERT(gfdGeometryBlendOp, blendOpAlpha, 384);

/// Size 0xE.
typedef struct gfdGeometryBlend_tag
{
    u8 enable; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 srcColor; ///< 0x2
    s16 dstColor; ///< 0x4
    s16 srcAlpha; ///< 0x6
    s16 dstAlpha; ///< 0x8
    s16 colorOp; ///< 0xA
    s16 alphaOp; ///< 0xC
} gfdGeometryBlend;
SIZE_ASSERT(gfdGeometryBlend, 14);
OFFSET_ASSERT(gfdGeometryBlend, enable, 0);
OFFSET_ASSERT(gfdGeometryBlend, unk1, 1);
OFFSET_ASSERT(gfdGeometryBlend, srcColor, 2);
OFFSET_ASSERT(gfdGeometryBlend, dstColor, 4);
OFFSET_ASSERT(gfdGeometryBlend, srcAlpha, 6);
OFFSET_ASSERT(gfdGeometryBlend, dstAlpha, 8);
OFFSET_ASSERT(gfdGeometryBlend, colorOp, 10);
OFFSET_ASSERT(gfdGeometryBlend, alphaOp, 12);

/// Size 0x15C.
typedef struct gfdGeometryColor_tag
{
    u8 unk0[344]; ///< 0x0
    s32 colorMask; ///< 0x158
} gfdGeometryColor;
SIZE_ASSERT(gfdGeometryColor, 348);
OFFSET_ASSERT(gfdGeometryColor, unk0, 0);
OFFSET_ASSERT(gfdGeometryColor, colorMask, 344);

/// Size 0x20.
typedef struct gfdGeometryCommand_tag
{
    void *prepare; ///< 0x0
    void *render; ///< 0x8
    void *shadow; ///< 0x10
    void *reflection; ///< 0x18
} gfdGeometryCommand;
SIZE_ASSERT(gfdGeometryCommand, 32);
OFFSET_ASSERT(gfdGeometryCommand, prepare, 0);
OFFSET_ASSERT(gfdGeometryCommand, render, 8);
OFFSET_ASSERT(gfdGeometryCommand, shadow, 16);
OFFSET_ASSERT(gfdGeometryCommand, reflection, 24);

/// Size 0x8.
typedef struct gfdGeometryDeferred_tag
{
    void *material; ///< 0x0
} gfdGeometryDeferred;
SIZE_ASSERT(gfdGeometryDeferred, 8);
OFFSET_ASSERT(gfdGeometryDeferred, material, 0);

/// Size 0x4.
typedef struct gfdGeometryDepth_tag
{
    u8 test; ///< 0x0
    u8 write; ///< 0x1
    s16 func; ///< 0x2
} gfdGeometryDepth;
SIZE_ASSERT(gfdGeometryDepth, 4);
OFFSET_ASSERT(gfdGeometryDepth, test, 0);
OFFSET_ASSERT(gfdGeometryDepth, write, 1);
OFFSET_ASSERT(gfdGeometryDepth, func, 2);

/// Size 0x8.
typedef struct gfdGeometryLOD_tag
{
    f32 start; ///< 0x0
    f32 end; ///< 0x4
} gfdGeometryLOD;
SIZE_ASSERT(gfdGeometryLOD, 8);
OFFSET_ASSERT(gfdGeometryLOD, start, 0);
OFFSET_ASSERT(gfdGeometryLOD, end, 4);

/// Size 0xE8.
typedef struct gfdGeometryObb_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flags; ///< 0x20
    u8 unk24[108]; ///< 0x24
    f32 centerX; ///< 0x90
    f32 centerY; ///< 0x94
    f32 centerZ; ///< 0x98
    f32 extentX; ///< 0x9C
    f32 extentY; ///< 0xA0
    f32 extentZ; ///< 0xA4
    u8 unka8[16]; ///< 0xA8
    s64 pCullCorners; ///< 0xB8
    s64 pScratchA; ///< 0xC0
    u8 unkc8[24]; ///< 0xC8
    s64 pScratchB; ///< 0xE0
} gfdGeometryObb;
SIZE_ASSERT(gfdGeometryObb, 232);
OFFSET_ASSERT(gfdGeometryObb, unk0, 0);
OFFSET_ASSERT(gfdGeometryObb, flags, 32);
OFFSET_ASSERT(gfdGeometryObb, unk24, 36);
OFFSET_ASSERT(gfdGeometryObb, centerX, 144);
OFFSET_ASSERT(gfdGeometryObb, centerY, 148);
OFFSET_ASSERT(gfdGeometryObb, centerZ, 152);
OFFSET_ASSERT(gfdGeometryObb, extentX, 156);
OFFSET_ASSERT(gfdGeometryObb, extentY, 160);
OFFSET_ASSERT(gfdGeometryObb, extentZ, 164);
OFFSET_ASSERT(gfdGeometryObb, unka8, 168);
OFFSET_ASSERT(gfdGeometryObb, pCullCorners, 184);
OFFSET_ASSERT(gfdGeometryObb, pScratchA, 192);
OFFSET_ASSERT(gfdGeometryObb, unkc8, 200);
OFFSET_ASSERT(gfdGeometryObb, pScratchB, 224);

/// Size 0x8.
typedef struct gfdGeometryReflection_tag
{
    gfdGeometryReflection_tag_0_t *material; ///< 0x0
} gfdGeometryReflection;
SIZE_ASSERT(gfdGeometryReflection, 8);
OFFSET_ASSERT(gfdGeometryReflection, material, 0);

/// Size 0x53.
struct gfdGeometryReflection_tag_0_t
{
    u8 unk0[82]; ///< 0x0
    u8 flags; ///< 0x52
};
SIZE_ASSERT(gfdGeometryReflection_tag_0_t, 83);
OFFSET_ASSERT(gfdGeometryReflection_tag_0_t, unk0, 0);
OFFSET_ASSERT(gfdGeometryReflection_tag_0_t, flags, 82);

/// Size 0x4.
typedef struct gfdGeometryRenderStateKey_tag
{
    u8 unk0; ///< 0x0
    u8 unk1; ///< 0x1
    s16 unk2; ///< 0x2
} gfdGeometryRenderStateKey;
SIZE_ASSERT(gfdGeometryRenderStateKey, 4);
OFFSET_ASSERT(gfdGeometryRenderStateKey, unk0, 0);
OFFSET_ASSERT(gfdGeometryRenderStateKey, unk1, 1);
OFFSET_ASSERT(gfdGeometryRenderStateKey, unk2, 2);

/// Size 0x18C.
typedef struct gfdGeometryRenderState_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flags; ///< 0x20
    u8 unk24[60]; ///< 0x24
    s8 pState; ///< 0x60
    u8 unk61[297]; ///< 0x61
    s16 depthFunc; ///< 0x18A
} gfdGeometryRenderState;
SIZE_ASSERT(gfdGeometryRenderState, 396);
OFFSET_ASSERT(gfdGeometryRenderState, unk0, 0);
OFFSET_ASSERT(gfdGeometryRenderState, flags, 32);
OFFSET_ASSERT(gfdGeometryRenderState, unk24, 36);
OFFSET_ASSERT(gfdGeometryRenderState, pState, 96);
OFFSET_ASSERT(gfdGeometryRenderState, unk61, 97);
OFFSET_ASSERT(gfdGeometryRenderState, depthFunc, 394);

/// Size 0x90.
typedef struct gfdGeometryState_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pUserData; ///< 0x88
} gfdGeometryState;
SIZE_ASSERT(gfdGeometryState, 144);
OFFSET_ASSERT(gfdGeometryState, unk0, 0);
OFFSET_ASSERT(gfdGeometryState, pUserData, 136);

/// Size 0x174.
typedef struct gfdGeometryStencilFunc_tag
{
    u8 unk0[96]; ///< 0x0
    s8 pState; ///< 0x60
    u8 unk61[267]; ///< 0x61
    s32 compareFunc; ///< 0x16C
    u8 refValue; ///< 0x170
    u8 readMask; ///< 0x171
    u8 pad_172[2]; ///< 0x172
} gfdGeometryStencilFunc;
SIZE_ASSERT(gfdGeometryStencilFunc, 372);
OFFSET_ASSERT(gfdGeometryStencilFunc, unk0, 0);
OFFSET_ASSERT(gfdGeometryStencilFunc, pState, 96);
OFFSET_ASSERT(gfdGeometryStencilFunc, unk61, 97);
OFFSET_ASSERT(gfdGeometryStencilFunc, compareFunc, 364);
OFFSET_ASSERT(gfdGeometryStencilFunc, refValue, 368);
OFFSET_ASSERT(gfdGeometryStencilFunc, readMask, 369);

/// Size 0x16C.
typedef struct gfdGeometryStencilOp_tag
{
    u8 unk0[96]; ///< 0x0
    s8 pState; ///< 0x60
    u8 unk61[255]; ///< 0x61
    s32 failOp; ///< 0x160
    s32 zfailOp; ///< 0x164
    s32 zpassOp; ///< 0x168
} gfdGeometryStencilOp;
SIZE_ASSERT(gfdGeometryStencilOp, 364);
OFFSET_ASSERT(gfdGeometryStencilOp, unk0, 0);
OFFSET_ASSERT(gfdGeometryStencilOp, pState, 96);
OFFSET_ASSERT(gfdGeometryStencilOp, unk61, 97);
OFFSET_ASSERT(gfdGeometryStencilOp, failOp, 352);
OFFSET_ASSERT(gfdGeometryStencilOp, zfailOp, 356);
OFFSET_ASSERT(gfdGeometryStencilOp, zpassOp, 360);

/// Size 0x18.
typedef struct gfdGeometryStencil_tag
{
    u8 enable; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 fail; ///< 0x4
    s32 depthFail; ///< 0x8
    s32 depthPass; ///< 0xC
    s32 func; ///< 0x10
    u8 ref; ///< 0x14
    u8 mask; ///< 0x15
    u8 unk16[2]; ///< 0x16
} gfdGeometryStencil;
SIZE_ASSERT(gfdGeometryStencil, 24);
OFFSET_ASSERT(gfdGeometryStencil, enable, 0);
OFFSET_ASSERT(gfdGeometryStencil, unk1, 1);
OFFSET_ASSERT(gfdGeometryStencil, fail, 4);
OFFSET_ASSERT(gfdGeometryStencil, depthFail, 8);
OFFSET_ASSERT(gfdGeometryStencil, depthPass, 12);
OFFSET_ASSERT(gfdGeometryStencil, func, 16);
OFFSET_ASSERT(gfdGeometryStencil, ref, 20);
OFFSET_ASSERT(gfdGeometryStencil, mask, 21);
OFFSET_ASSERT(gfdGeometryStencil, unk16, 22);

/// Size 0x15D.
typedef struct gfdGeometryWork_tag
{
    u8 unk0[96]; ///< 0x0
    s8 pState; ///< 0x60
    u8 unk61[251]; ///< 0x61
    u8 enabled; ///< 0x15C
} gfdGeometryWork;
SIZE_ASSERT(gfdGeometryWork, 349);
OFFSET_ASSERT(gfdGeometryWork, unk0, 0);
OFFSET_ASSERT(gfdGeometryWork, pState, 96);
OFFSET_ASSERT(gfdGeometryWork, unk61, 97);
OFFSET_ASSERT(gfdGeometryWork, enabled, 348);

/// Size 0x1B0.
typedef struct gfdGeometry_tag
{
    gfdObject object; ///< 0x0
    s32 flags; ///< 0x20
    s32 type; ///< 0x24
    s32 lock; ///< 0x28
    u8 prim; ///< 0x2C
    u8 unk2d[1]; ///< 0x2D
    s16 idxf; ///< 0x2E
    s32 fvf; ///< 0x30
    s32 numVertices; ///< 0x34
    s32 numIndices; ///< 0x38
    s32 numTriangles; ///< 0x3C
    void *vertexBuffer; ///< 0x40
    s32 vertexUsage; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    gfdGeometry_tag_50_t *indexBuffer; ///< 0x50
    gfdGeometry_tag_58_t *skin; ///< 0x58
    gfdGeometry_tag_60_t *material; ///< 0x60
    void *morph; ///< 0x68
    void *lightContainer; ///< 0x70
    void *vertices[2]; ///< 0x78
    void *indices; ///< 0x88
    gfdBoundingBox boundingBox; ///< 0x90
    u8 unka8[12]; ///< 0xA8
    f32 boundingRadius; ///< 0xB4
    gfdBoundingSphere boundingSphere; ///< 0xB8
    void *localOBB; ///< 0xC8
    gfdCullObject cull[2]; ///< 0xD0
    gfdGeometryCommand command[2]; ///< 0x100
    gfdGeometryReflection reflection; ///< 0x140
    gfdGeometryDeferred deferred; ///< 0x148
    gfdGeometryLOD lod; ///< 0x150
    s32 colorMask; ///< 0x158
    gfdGeometryStencil stencil; ///< 0x15C
    gfdGeometryBlend blend; ///< 0x174
    gfdGeometryAlphaTest alphaTest; ///< 0x182
    gfdGeometryDepth depth; ///< 0x188
    u8 unk18c[4]; ///< 0x18C
    void *jobData; ///< 0x190
    gfdGeometry_tag_198_t *container; ///< 0x198
    gfdReference ref; ///< 0x1A0
    u8 unk1a4[12]; ///< 0x1A4
} gfdGeometry;
SIZE_ASSERT(gfdGeometry, 432);
OFFSET_ASSERT(gfdGeometry, object, 0);
OFFSET_ASSERT(gfdGeometry, flags, 32);
OFFSET_ASSERT(gfdGeometry, type, 36);
OFFSET_ASSERT(gfdGeometry, lock, 40);
OFFSET_ASSERT(gfdGeometry, prim, 44);
OFFSET_ASSERT(gfdGeometry, unk2d, 45);
OFFSET_ASSERT(gfdGeometry, idxf, 46);
OFFSET_ASSERT(gfdGeometry, fvf, 48);
OFFSET_ASSERT(gfdGeometry, numVertices, 52);
OFFSET_ASSERT(gfdGeometry, numIndices, 56);
OFFSET_ASSERT(gfdGeometry, numTriangles, 60);
OFFSET_ASSERT(gfdGeometry, vertexBuffer, 64);
OFFSET_ASSERT(gfdGeometry, vertexUsage, 72);
OFFSET_ASSERT(gfdGeometry, unk4c, 76);
OFFSET_ASSERT(gfdGeometry, indexBuffer, 80);
OFFSET_ASSERT(gfdGeometry, skin, 88);
OFFSET_ASSERT(gfdGeometry, material, 96);
OFFSET_ASSERT(gfdGeometry, morph, 104);
OFFSET_ASSERT(gfdGeometry, lightContainer, 112);
OFFSET_ASSERT(gfdGeometry, vertices, 120);
OFFSET_ASSERT(gfdGeometry, indices, 136);
OFFSET_ASSERT(gfdGeometry, boundingBox, 144);
OFFSET_ASSERT(gfdGeometry, unka8, 168);
OFFSET_ASSERT(gfdGeometry, boundingRadius, 180);
OFFSET_ASSERT(gfdGeometry, boundingSphere, 184);
OFFSET_ASSERT(gfdGeometry, localOBB, 200);
OFFSET_ASSERT(gfdGeometry, cull, 208);
OFFSET_ASSERT(gfdGeometry, command, 256);
OFFSET_ASSERT(gfdGeometry, reflection, 320);
OFFSET_ASSERT(gfdGeometry, deferred, 328);
OFFSET_ASSERT(gfdGeometry, lod, 336);
OFFSET_ASSERT(gfdGeometry, colorMask, 344);
OFFSET_ASSERT(gfdGeometry, stencil, 348);
OFFSET_ASSERT(gfdGeometry, blend, 372);
OFFSET_ASSERT(gfdGeometry, alphaTest, 386);
OFFSET_ASSERT(gfdGeometry, depth, 392);
OFFSET_ASSERT(gfdGeometry, unk18c, 396);
OFFSET_ASSERT(gfdGeometry, jobData, 400);
OFFSET_ASSERT(gfdGeometry, container, 408);
OFFSET_ASSERT(gfdGeometry, ref, 416);
OFFSET_ASSERT(gfdGeometry, unk1a4, 420);

/// Size 0x148.
struct gfdGeometry_tag_198_t
{
    u8 unk0[320]; ///< 0x0
    s64 ownerHandle; ///< 0x140
};
SIZE_ASSERT(gfdGeometry_tag_198_t, 328);
OFFSET_ASSERT(gfdGeometry_tag_198_t, unk0, 0);
OFFSET_ASSERT(gfdGeometry_tag_198_t, ownerHandle, 320);

/// Size 0x18.
struct gfdGeometry_tag_50_t
{
    u8 unk0[16]; ///< 0x0
    s64 pIndexData; ///< 0x10
};
SIZE_ASSERT(gfdGeometry_tag_50_t, 24);
OFFSET_ASSERT(gfdGeometry_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdGeometry_tag_50_t, pIndexData, 16);

/// Size 0x8.
struct gfdGeometry_tag_58_t
{
    s64 pIndexStream; ///< 0x0
};
SIZE_ASSERT(gfdGeometry_tag_58_t, 8);
OFFSET_ASSERT(gfdGeometry_tag_58_t, pIndexStream, 0);

/// Size 0xA8.
struct gfdGeometry_tag_60_t
{
    s64 field_0; ///< 0x0
    s16 alphaFunc; ///< 0x8
    s16 alphaRef; ///< 0xA
    u8 unkc[12]; ///< 0xC
    s64 pPass; ///< 0x18
    u8 unk20[32]; ///< 0x20
    s32 refCount; ///< 0x40
    u8 unk44[10]; ///< 0x44
    s8 mode; ///< 0x4E
    u8 unk4f[3]; ///< 0x4F
    s8 matFlags; ///< 0x52
    u8 unk53[2]; ///< 0x53
    s8 renderFlags; ///< 0x55
    s8 passFlags; ///< 0x56
    u8 unk57[13]; ///< 0x57
    s32 dirtyFlags; ///< 0x64
    u8 unk68[56]; ///< 0x68
    s64 nameHash; ///< 0xA0
};
SIZE_ASSERT(gfdGeometry_tag_60_t, 168);
OFFSET_ASSERT(gfdGeometry_tag_60_t, field_0, 0);
OFFSET_ASSERT(gfdGeometry_tag_60_t, alphaFunc, 8);
OFFSET_ASSERT(gfdGeometry_tag_60_t, alphaRef, 10);
OFFSET_ASSERT(gfdGeometry_tag_60_t, unkc, 12);
OFFSET_ASSERT(gfdGeometry_tag_60_t, pPass, 24);
OFFSET_ASSERT(gfdGeometry_tag_60_t, unk20, 32);
OFFSET_ASSERT(gfdGeometry_tag_60_t, refCount, 64);
OFFSET_ASSERT(gfdGeometry_tag_60_t, unk44, 68);
OFFSET_ASSERT(gfdGeometry_tag_60_t, mode, 78);
OFFSET_ASSERT(gfdGeometry_tag_60_t, unk4f, 79);
OFFSET_ASSERT(gfdGeometry_tag_60_t, matFlags, 82);
OFFSET_ASSERT(gfdGeometry_tag_60_t, unk53, 83);
OFFSET_ASSERT(gfdGeometry_tag_60_t, renderFlags, 85);
OFFSET_ASSERT(gfdGeometry_tag_60_t, passFlags, 86);
OFFSET_ASSERT(gfdGeometry_tag_60_t, unk57, 87);
OFFSET_ASSERT(gfdGeometry_tag_60_t, dirtyFlags, 100);
OFFSET_ASSERT(gfdGeometry_tag_60_t, unk68, 104);
OFFSET_ASSERT(gfdGeometry_tag_60_t, nameHash, 160);

/// Size 0x10.
typedef struct gfdLmapGeometryView_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pGeometry; ///< 0x8
} gfdLmapGeometryView;
SIZE_ASSERT(gfdLmapGeometryView, 16);
OFFSET_ASSERT(gfdLmapGeometryView, unk0, 0);
OFFSET_ASSERT(gfdLmapGeometryView, pGeometry, 8);

#ifdef __cplusplus
extern "C" {
#endif
gfdGeometry *gfdGeometryCreate(u8 a0, s32 a1, s32 a2, u32 a3, u32 a4);
void gfdGeometryReleaseDelayed(gfdGeometry *pGeometry);
void gfdGeometryRelease(gfdGeometry *pGeometry);
gfdGeometry *gfdGeometryClone(gfdGeometry *pSrc);
void gfdCullLocalOBBInitialize(gfdGeometryObb *a0, s64 a1);
gfdMaterial *gfdGeometryGetMaterial(gfdGeometry *pGeometry);
void gfdGeometrySetColorMask(gfdGeometryColor *pGeometry, s32 colorMask);
void gfdGeometrySetStencilTestEnable(gfdGeometryWork *pGeometry, char bEnable);
void gfdGeometrySetStencilOp(gfdGeometryStencilOp *geom, s32 fail, s32 zfail, s32 zpass);
void gfdGeometrySetStencilFunc(gfdGeometryStencilFunc *pGeometry, s32 compareFunc, char refValue, char readMask);
void gfdGeometrySetBlendEnable(gfdGeometryBlendEnable *pGeometry, char bEnable);
void gfdGeometrySetBlendFunc(gfdGeometryBlendFunc *pGeometry, s16 srcRgb, s16 dstRgb, s16 srcAlpha, s16 dstAlpha);
void gfdGeometrySetBlendOp(gfdGeometryBlendOp *pGeometry, s16 opRgb, s16 opAlpha);
void gfdGeometrySetDepth(gfdGeometry *pGeometry, char test, char write);
void gfdGeometrySetDepthFunc(gfdGeometryRenderState *pGeometry, s16 depthFunc);
s64 gfdGeometryGetNode(gfdLmapGeometryView *pView);
void gfdGeometryCreateCommandBuffer(gfdGeometry *pGeometry);
void gfdGeometryPrepare(gfdGeometry *pGeometry);
void gfdGeometrySetup(gfdGeometry *pGeometry);
void gfdGeometryRender(u32 prioGrp, gfdGeometry *pGeometry);
s64 gfdGeometryRenderStateSimple(s64 a1, u8 *a2) HIDDEN;
s64 gfdGeometryRenderStateSet(s64 a0, gfdGeometryRenderStateKey *a1) HIDDEN;
void gfdGeometrySetVisible(gfdGeometry *pGeometry, char visible);
bool gfdGeometryIsVisible(appResrcGeometry *pGeometry);
void gfdGeometrySetCulled(gfdGeometry *pGeometry, char cull);
char gfdGeometryLock(gfdGeometry *pGeometry, u32 lock);
s64 gfdGeometryUnlock(gfdGeometry *a0);
void *gfdGeometryGetVertices(gfdGeometry *pGeometry, u32 numStream);
s64 gfdGeometryGetIndices(gfdGeometryState *pGeometry);
void gfdGeometrySetLightContainer(gfdGeometry *pGeometry, gfdMeshLightContainer_t *pContainer);
gfdGeometry *gfdGeometryStreamRead(gfdStream *a0);
s32 gfdGeometryStreamWrite(gfdStream *pStream, gfdGeometry *pGeometry);
u32 gfdGeometryAddRef(gfdGeometry *pGeometry);
void gfdGeometryDestroy(gfdGeometry *pGeometry) HIDDEN;
extern f32 *gfdGeometryDistanceLimit HIDDEN;
#ifdef __cplusplus
}
#endif
