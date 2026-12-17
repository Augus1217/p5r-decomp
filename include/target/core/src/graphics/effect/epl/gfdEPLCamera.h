#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"

struct gfdEPLCameraCreateArgs_tag
{
    u8 flags;
    u8 unk1[11];
    s32 seed;
};
SIZE_ASSERT(gfdEPLCameraCreateArgs_tag, 16);
OFFSET_ASSERT(gfdEPLCameraCreateArgs_tag, flags, 0);
OFFSET_ASSERT(gfdEPLCameraCreateArgs_tag, unk1, 1);
OFFSET_ASSERT(gfdEPLCameraCreateArgs_tag, seed, 12);

struct gfdEPLCameraInstance_tag
{
    u8 unk0[168];
    s64 pHandle;
};
SIZE_ASSERT(gfdEPLCameraInstance_tag, 176);
OFFSET_ASSERT(gfdEPLCameraInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLCameraInstance_tag, pHandle, 168);

struct gfdEPLCameraQuakeParams_tag
{
    u8 unk0[16];
    f32 ampX;
    f32 ampY;
    f32 ampZ;
    f32 freq;
    f32 decay;
    u8 unk24[4];
};
SIZE_ASSERT(gfdEPLCameraQuakeParams_tag, 40);
OFFSET_ASSERT(gfdEPLCameraQuakeParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLCameraQuakeParams_tag, ampX, 16);
OFFSET_ASSERT(gfdEPLCameraQuakeParams_tag, ampY, 20);
OFFSET_ASSERT(gfdEPLCameraQuakeParams_tag, ampZ, 24);
OFFSET_ASSERT(gfdEPLCameraQuakeParams_tag, freq, 28);
OFFSET_ASSERT(gfdEPLCameraQuakeParams_tag, decay, 32);
OFFSET_ASSERT(gfdEPLCameraQuakeParams_tag, unk24, 36);

struct gfdEPLCamera_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 dirty;
    s32 seed;
    gfdKeyCONTROLLER_tag current;
    gfdKeyCONTROLLER_tag next;
    u8 unk84[4];
    gfdEPLCamera_tag_88_t *material;
    s32 index;
    u8 unk94[4];
    void *node;
    void *parts;
    gfdEPLCamera_tag_A8_t *params;
};
SIZE_ASSERT(gfdEPLCamera_tag, 176);
OFFSET_ASSERT(gfdEPLCamera_tag, transform, 0);
OFFSET_ASSERT(gfdEPLCamera_tag, scale, 64);
OFFSET_ASSERT(gfdEPLCamera_tag, type, 80);
OFFSET_ASSERT(gfdEPLCamera_tag, dirty, 84);
OFFSET_ASSERT(gfdEPLCamera_tag, seed, 88);
OFFSET_ASSERT(gfdEPLCamera_tag, current, 92);
OFFSET_ASSERT(gfdEPLCamera_tag, next, 112);
OFFSET_ASSERT(gfdEPLCamera_tag, unk84, 132);
OFFSET_ASSERT(gfdEPLCamera_tag, material, 136);
OFFSET_ASSERT(gfdEPLCamera_tag, index, 144);
OFFSET_ASSERT(gfdEPLCamera_tag, unk94, 148);
OFFSET_ASSERT(gfdEPLCamera_tag, node, 152);
OFFSET_ASSERT(gfdEPLCamera_tag, parts, 160);
OFFSET_ASSERT(gfdEPLCamera_tag, params, 168);

struct gfdEPLCamera_tag_88_t
{
    s64 pAsset;
    gfdEPLCamera_tag_88_t_8_t *pMesh;
};
SIZE_ASSERT(gfdEPLCamera_tag_88_t, 16);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t, pMesh, 8);

struct gfdEPLCamera_tag_88_t_8_t
{
    u8 unk0[80];
    gfdEPLCamera_tag_88_t_8_t_50_t *unk50;
};
SIZE_ASSERT(gfdEPLCamera_tag_88_t_8_t, 88);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t, unk50, 80);

struct gfdEPLCamera_tag_88_t_8_t_50_t
{
    u8 unk0[8];
    s32 unk8;
    u8 unkc[4];
    s64 unk10;
};
SIZE_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, 24);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, unk0, 0);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, unk8, 8);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, unkc, 12);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, unk10, 16);

struct gfdEPLCamera_tag_A8_t
{
    gfdEPLCamera_tag_A8_t_0_t *pParams;
};
SIZE_ASSERT(gfdEPLCamera_tag_A8_t, 8);
OFFSET_ASSERT(gfdEPLCamera_tag_A8_t, pParams, 0);

struct gfdEPLCamera_tag_A8_t_0_t
{
    u8 unk0[24];
    f32 timer;
};
SIZE_ASSERT(gfdEPLCamera_tag_A8_t_0_t, 28);
OFFSET_ASSERT(gfdEPLCamera_tag_A8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdEPLCamera_tag_A8_t_0_t, timer, 24);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLCameraMeshSeek(gfdEPLCamera_tag *pCamera, void *p, u32 index, f32 time);
void gfdEPLCameraMeshStreamRead(gfdStream_tag *pStream, void *p);
s32 gfdEPLCameraMeshStreamWrite(gfdStream_tag *pStream, void *p);
void gfdEPLCameraQuakeSeek(gfdEPLCamera_tag *pCamera, void *p, u32 index, f32 time);
void gfdEPLCameraQuakeStreamRead(gfdStream_tag *pStream, gfdEPLCameraQuakeParams_tag *a1);
s32 gfdEPLCameraQuakeStreamWrite(gfdStream_tag *pStream, gfdEPLCameraQuakeParams_tag *a1);
gfdEPLCamera_tag *gfdEPLCameraCreate(u32 type, gfdEPLCameraCreateArgs_tag *a1);
void gfdEPLCameraRelease(gfdEPLCamera_tag *pCamera);
gfdEPLCamera_tag *gfdEPLCameraClone(gfdEPLCamera_tag *pSrc);
void gfdEPLCameraUpdate(gfdEPLCamera_tag *pCamera, f32 deltaTime);
void gfdEPLCameraRender(u32 prioGrp, gfdEPLCamera_tag *pCamera);
void gfdEPLCameraSetTransform(gfdEPLCamera_tag *pCamera, _VmathMatrix4 *pMat);
void gfdEPLCameraSetScale(gfdEPLCamera_tag *pCamera, _VmathVector3 *pScl);
void gfdEPLCameraSetColor(gfdEPLCamera_tag *pCamera, u32 color);
void gfdEPLCameraReset(gfdEPLCamera_tag *pCamera);
u32 gfdEPLCameraGetTypeMax(void);
char *gfdEPLCameraGetName(u32 type);
void gfdEPLCameraSetAsset(gfdEPLCamera_tag *pCamera, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLCameraGetAsset(gfdEPLCamera_tag *pCamera, u32 slot);
gfdEPLCamera_tag *gfdEPLCameraStreamRead(gfdStream_tag *pStream);
s32 gfdEPLCameraStreamWrite(gfdStream_tag *pStream, gfdEPLCamera_tag *pCamera);
void gfdEPLCameraSetParameter(gfdEPLCamera_tag *pCamera, void *pParams);
s64 gfdEPLCameraGetParameter(gfdEPLCameraInstance_tag *a0);
void gfdEPLCameraApplyKey(gfdEPLCamera_tag *pCamera, void *pKey);
void gfdEPLCameraSetDirty(gfdEPLCamera_tag *pCamera);
#ifdef __cplusplus
}
#endif
