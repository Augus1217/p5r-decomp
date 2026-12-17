#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct gfdEPLPolygonThunderSetup_tag
{
    u8 flags;
    u8 unk1[3];
    f32 duration;
    s32 vertexCount;
    f32 lifeMin;
    f32 lifeMax;
    u8 unk14[12];
    s32 vertexFlags;
    u8 unk24[60];
    s32 seed;
    u8 unk64[4];
};
SIZE_ASSERT(gfdEPLPolygonThunderSetup_tag, 104);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, duration, 4);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, vertexCount, 8);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, lifeMin, 12);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, lifeMax, 16);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, unk14, 20);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, vertexFlags, 32);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, unk24, 36);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, seed, 96);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup_tag, unk64, 100);

struct gfdEPLPolygonThunder_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 number;
    s32 rgba;
    f32 time;
    f32 refresh;
    s32 seed;
    s32 dirty;
    u8 unk6c[4];
    void *material;
    void *vertexBuffer;
    void *command[2];
    void *jobData;
    void *parts;
    gfdEPLPolygonThunder_tag_A0_t *params;
    u8 unka8[8];
};
SIZE_ASSERT(gfdEPLPolygonThunder_tag, 176);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, type, 80);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, number, 84);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, rgba, 88);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, time, 92);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, refresh, 96);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, seed, 100);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, dirty, 104);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, unk6c, 108);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, material, 112);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, vertexBuffer, 120);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, command, 128);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, jobData, 144);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, parts, 152);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, params, 160);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag, unka8, 168);

struct gfdEPLPolygonThunder_tag_A0_t
{
    s64 pParams;
};
SIZE_ASSERT(gfdEPLPolygonThunder_tag_A0_t, 8);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag_A0_t, pParams, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdEPLPolygonThunderCreate(s64 a1, s64 a1_);
gfdEPLPolygonThunder_tag *gfdEPLPolygonThunderAlloc(u32 type, gfdEPLPolygonThunderSetup_tag *a1);
void gfdEPLPolygonThunderRelease(gfdEPLPolygonThunder_tag *pPolyThunder);
gfdEPLPolygonThunder_tag *gfdEPLPolygonThunderClone(gfdEPLPolygonThunder_tag *pSrc);
void gfdEPLPolygonThunderUpdate(gfdEPLPolygonThunder_tag *pPolyThunder, f32 deltaTime);
void gfdEPLPolygonThunderRender(u32 prioGrp, gfdEPLPolygonThunder_tag *pPolyThunder);
void gfdEPLPolygonThunderSetTransform(gfdEPLPolygonThunder_tag *pPolyThunder, _VmathMatrix4 *pMat);
void gfdEPLPolygonThunderSetScale(gfdEPLPolygonThunder_tag *pPolyThunder, _VmathVector3 *pScl);
void gfdEPLPolygonThunderSetColor(gfdEPLPolygonThunder_tag *pPolyThunder, u32 color);
void gfdEPLPolygonThunderReset(gfdEPLPolygonThunder_tag *pPolyThunder);
u32 gfdEPLPolygonThunderGetTypeMax(void);
char *gfdEPLPolygonThunderGetName(u32 type);
void gfdEPLPolygonThunderSetAsset(gfdEPLPolygonThunder_tag *pPolyThunder, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLPolygonThunderGetAsset(gfdEPLPolygonThunder_tag *pPolyThunder, u32 slot);
gfdEPLPolygonThunder_tag *gfdEPLPolygonThunderStreamRead(gfdStream_tag *a0);
s32 gfdEPLPolygonThunderStreamWrite(gfdStream_tag *pStream, gfdEPLPolygonThunder_tag *pPolyThunder);
void gfdEPLPolygonThunderSetParameter(gfdEPLPolygonThunder_tag *pPolyThunder, void *pParams);
void *gfdEPLPolygonThunderGetParameter(gfdEPLPolygonThunder_tag *pPolyThunder);
void gfdEPLPolygonThunderApplyKey(gfdEPLPolygonThunder_tag *pPolyThunder, gfdKeyTrack_tag *pKey);
void gfdEPLPolygonThunderSetDirty(gfdEPLPolygonThunder_tag *pPolyThunder);
#ifdef __cplusplus
}
#endif
