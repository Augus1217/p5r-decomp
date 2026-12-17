#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct gfdEPLMeshEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pRecords;
};
SIZE_ASSERT(gfdEPLMeshEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLMeshEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLMeshEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLMeshEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLMeshEmitter_tag, pRecords, 152);

struct gfdEPLPolygonGlitter_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 number;
    s32 rgba;
    f32 time;
    f32 refresh;
    s32 seed;
    s32 base;
    s32 dirty;
    gfdEPLPolygonGlitter_tag_70_t *material;
    void *vertexBuffer;
    void *command[2];
    void *jobData;
    void *parts;
    gfdEPLPolygonGlitter_tag_A0_t *params;
    u8 unka8[8];
};
SIZE_ASSERT(gfdEPLPolygonGlitter_tag, 176);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, type, 80);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, number, 84);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, rgba, 88);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, time, 92);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, refresh, 96);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, seed, 100);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, base, 104);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, dirty, 108);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, material, 112);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, vertexBuffer, 120);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, command, 128);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, jobData, 144);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, parts, 152);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, params, 160);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag, unka8, 168);

struct gfdEPLPolygonGlitter_tag_70_t
{
    s64 pAsset;
    s64 pTexture;
};
SIZE_ASSERT(gfdEPLPolygonGlitter_tag_70_t, 16);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag_70_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag_70_t, pTexture, 8);

struct gfdEPLPolygonGlitter_tag_A0_t
{
    s64 pParams;
};
SIZE_ASSERT(gfdEPLPolygonGlitter_tag_A0_t, 8);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag_A0_t, pParams, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdEPLPolygonGlitterCreate(s64 a1, s64 a1_);
gfdEPLPolygonGlitter_tag *gfdEPLPolygonGlitterAlloc(u32 type, void *pParams);
s64 gfdEPLPolygonGlitterRelease(gfdEPLPolygonGlitter_tag *a0);
gfdEPLPolygonGlitter_tag *gfdEPLPolygonGlitterClone(gfdEPLPolygonGlitter_tag *pSrc);
void gfdEPLPolygonGlitterUpdate(gfdEPLPolygonGlitter_tag *pPolyGlitter, f32 deltaTime);
void gfdEPLPolygonGlitterRender(u32 prioGrp, gfdEPLPolygonGlitter_tag *pPolyGlitter);
void gfdEPLPolygonGlitterSetTransform(gfdEPLPolygonGlitter_tag *pPolyGlitter, _VmathMatrix4 *pMat);
void gfdEPLPolygonGlitterSetScale(gfdEPLPolygonGlitter_tag *pPolyGlitter, _VmathVector3 *pScl);
void gfdEPLPolygonGlitterSetColor(gfdEPLPolygonGlitter_tag *pPolyGlitter, u32 color);
void gfdEPLPolygonFlashReset(gfdEPLPolygonFlash_tag *pPolyFlash);
u32 gfdEPLPolygonGlitterGetTypeMax(void);
char *gfdEPLPolygonGlitterGetName(u32 type);
void gfdEPLPolygonGlitterSetAsset(gfdEPLPolygonGlitter_tag *pPolyGlitter, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLPolygonGlitterGetAsset(gfdEPLPolygonGlitter_tag *pPolyGlitter, u32 slot);
gfdEPLPolygonGlitter_tag *gfdEPLPolygonGlitterStreamRead(gfdStream_tag *a0);
s64 gfdEPLPolygonGlitterStreamWrite(gfdStream_tag *a0, gfdEPLPolygonGlitter_tag *a1);
void gfdEPLPolygonGlitterSetParameter(gfdEPLPolygonGlitter_tag *pPolyGlitter, void *pParams);
void *gfdEPLPolygonGlitterGetParameter(gfdEPLPolygonGlitter_tag *pPolyGlitter);
void gfdEPLPolygonGlitterApplyKey(gfdEPLPolygonGlitter_tag *pPolyGlitter, gfdKeyTrack_tag *pKey);
void gfdEPLPolygonGlitterSetDirty(gfdEPLPolygonGlitter_tag *pPolyGlitter);
u32 gfdEPLMeshInit(gfdEPLMeshEmitter_tag *a0, f32 *a1, u32 a2, f32 a3);
#ifdef __cplusplus
}
#endif
