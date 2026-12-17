#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"

struct gfdEPLLightAssetSlot_tag
{
    u8 unk0[136];
    s64 pAsset;
    s64 pNode;
};
SIZE_ASSERT(gfdEPLLightAssetSlot_tag, 152);
OFFSET_ASSERT(gfdEPLLightAssetSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLLightAssetSlot_tag, pAsset, 136);
OFFSET_ASSERT(gfdEPLLightAssetSlot_tag, pNode, 144);

struct gfdEPLLightInstance_tag
{
    u8 unk0[160];
    s64 pParams;
};
SIZE_ASSERT(gfdEPLLightInstance_tag, 168);
OFFSET_ASSERT(gfdEPLLightInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLLightInstance_tag, pParams, 160);

struct gfdEPLLightRenderContext_tag
{
    u8 unk0[136];
    s64 pMeshRef;
};
SIZE_ASSERT(gfdEPLLightRenderContext_tag, 144);
OFFSET_ASSERT(gfdEPLLightRenderContext_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLLightRenderContext_tag, pMeshRef, 136);

struct gfdEPLLightSceneParams_tag
{
    u8 unk0[12];
    f32 range;
    u8 unk10[8];
    s32 colorA;
    s32 colorB;
    s32 colorC;
    f32 angleX;
    f32 angleY;
    f32 angleZ;
};
SIZE_ASSERT(gfdEPLLightSceneParams_tag, 48);
OFFSET_ASSERT(gfdEPLLightSceneParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLLightSceneParams_tag, range, 12);
OFFSET_ASSERT(gfdEPLLightSceneParams_tag, unk10, 16);
OFFSET_ASSERT(gfdEPLLightSceneParams_tag, colorA, 24);
OFFSET_ASSERT(gfdEPLLightSceneParams_tag, colorB, 28);
OFFSET_ASSERT(gfdEPLLightSceneParams_tag, colorC, 32);
OFFSET_ASSERT(gfdEPLLightSceneParams_tag, angleX, 36);
OFFSET_ASSERT(gfdEPLLightSceneParams_tag, angleY, 40);
OFFSET_ASSERT(gfdEPLLightSceneParams_tag, angleZ, 44);

struct gfdEPLLight_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 rgba;
    s32 dirty;
    gfdKeyCONTROLLER_tag current;
    gfdKeyCONTROLLER_tag next;
    u8 unk84[4];
    gfdEPLLight_tag_88_t *material;
    void *node;
    void *parts;
    gfdEPLLight_tag_A0_t *params;
    u8 unka8[8];
};
SIZE_ASSERT(gfdEPLLight_tag, 176);
OFFSET_ASSERT(gfdEPLLight_tag, transform, 0);
OFFSET_ASSERT(gfdEPLLight_tag, scale, 64);
OFFSET_ASSERT(gfdEPLLight_tag, type, 80);
OFFSET_ASSERT(gfdEPLLight_tag, rgba, 84);
OFFSET_ASSERT(gfdEPLLight_tag, dirty, 88);
OFFSET_ASSERT(gfdEPLLight_tag, current, 92);
OFFSET_ASSERT(gfdEPLLight_tag, next, 112);
OFFSET_ASSERT(gfdEPLLight_tag, unk84, 132);
OFFSET_ASSERT(gfdEPLLight_tag, material, 136);
OFFSET_ASSERT(gfdEPLLight_tag, node, 144);
OFFSET_ASSERT(gfdEPLLight_tag, parts, 152);
OFFSET_ASSERT(gfdEPLLight_tag, params, 160);
OFFSET_ASSERT(gfdEPLLight_tag, unka8, 168);

struct gfdEPLLight_tag_88_t
{
    u8 unk0[8];
    gfdEPLLight_tag_88_t_8_t *pInfo;
};
SIZE_ASSERT(gfdEPLLight_tag_88_t, 16);
OFFSET_ASSERT(gfdEPLLight_tag_88_t, unk0, 0);
OFFSET_ASSERT(gfdEPLLight_tag_88_t, pInfo, 8);

struct gfdEPLLight_tag_88_t_8_t
{
    u8 unk0[88];
    s64 pItemList;
};
SIZE_ASSERT(gfdEPLLight_tag_88_t_8_t, 96);
OFFSET_ASSERT(gfdEPLLight_tag_88_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdEPLLight_tag_88_t_8_t, pItemList, 88);

struct gfdEPLLight_tag_A0_t
{
    s64 pParams;
};
SIZE_ASSERT(gfdEPLLight_tag_A0_t, 8);
OFFSET_ASSERT(gfdEPLLight_tag_A0_t, pParams, 0);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLLightMeshSeek(gfdEPLLight_tag *pLight, void *p, u32 index, f32 time);
void gfdEPLLightMeshStreamRead(gfdStream_tag *pStream, void *p);
s32 gfdEPLLightMeshStreamWrite(gfdStream_tag *pStream, void *p);
void gfdEPLLightSceneSeek(gfdEPLLight_tag *pLight, void *p, u32 index, f32 time);
void gfdEPLLightSceneStreamRead(gfdStream_tag *pStream, void *p);
s32 gfdEPLLightSceneStreamWrite(gfdStream_tag *pStream, gfdEPLLightSceneParams_tag *a1);
gfdEPLLight_tag *gfdEPLLightCreate(u32 type, void *pParams);
void gfdEPLLightRelease(gfdEPLLight_tag *pLight);
gfdEPLLight_tag *gfdEPLLightClone(gfdEPLLight_tag *pSrc);
void gfdEPLLightUpdate(gfdEPLLight_tag *pLight, long double deltaTime);
s64 gfdEPLLightRender(s64 a1, gfdEPLLightRenderContext_tag *a1_, f64 a3);
void gfdEPLLightSetTransform(gfdEPLTransformRows_tag *a0, _VmathMatrix4 *pMat);
void gfdEPLLightSetScale(gfdEPLScaleBlock_tag *a0, _VmathVector3 *pScl);
void gfdEPLLightSetColor(gfdEPLLight_tag *pLight, u32 color);
void gfdEPLLightReset(gfdEPLLight_tag *pLight);
u32 gfdEPLLightGetTypeMax(void);
char *gfdEPLLightGetName(u32 type);
void gfdEPLLightSetAsset(gfdEPLLightAssetSlot_tag *a0, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLLightGetAsset(gfdEPLLight_tag *pLight, u32 slot);
void *gfdEPLLightStreamRead(gfdStream_tag *pStream);
s32 gfdEPLLightStreamWrite(gfdStream_tag *pStream, gfdEPLLightWriteSource_tag *a1);
void gfdEPLLightSetParameter(gfdEPLLight_tag *pLight, void *pParams);
s64 gfdEPLLightGetParameter(gfdEPLLightInstance_tag *a0);
void gfdEPLLightApplyKey(gfdEPLLight_tag *pLight, gfdKeyTrack_tag *pKey);
void gfdEPLLightSetDirty(gfdEPLLight_tag *pLight);
void gfdEPLLightSetVisible(gfdEPLLight_tag *pLight, char visible);
#ifdef __cplusplus
}
#endif
