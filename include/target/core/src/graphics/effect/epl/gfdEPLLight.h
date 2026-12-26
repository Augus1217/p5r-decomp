#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"

/// Size 0x98.
typedef struct gfdEPLLightAssetSlot_tag
{
    u8 unk0[136]; ///< 0x0
    gfdEPLLight_tag_88_t *pAsset; ///< 0x88
    gfdNode *pNode; ///< 0x90
} gfdEPLLightAssetSlot;
SIZE_ASSERT(gfdEPLLightAssetSlot, 152);
OFFSET_ASSERT(gfdEPLLightAssetSlot, unk0, 0);
OFFSET_ASSERT(gfdEPLLightAssetSlot, pAsset, 136);
OFFSET_ASSERT(gfdEPLLightAssetSlot, pNode, 144);

/// Size 0xA8.
typedef struct gfdEPLLightInstance_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pParams; ///< 0xA0
} gfdEPLLightInstance;
SIZE_ASSERT(gfdEPLLightInstance, 168);
OFFSET_ASSERT(gfdEPLLightInstance, unk0, 0);
OFFSET_ASSERT(gfdEPLLightInstance, pParams, 160);

/// Size 0x90.
typedef struct gfdEPLLightRenderContext_tag
{
    u8 unk0[136]; ///< 0x0
    gfdEPLLight_tag_88_t *pMeshRef; ///< 0x88
} gfdEPLLightRenderContext;
SIZE_ASSERT(gfdEPLLightRenderContext, 144);
OFFSET_ASSERT(gfdEPLLightRenderContext, unk0, 0);
OFFSET_ASSERT(gfdEPLLightRenderContext, pMeshRef, 136);

/// Size 0x30.
typedef struct gfdEPLLightSceneParams_tag
{
    u8 unk0[12]; ///< 0x0
    f32 range; ///< 0xC
    gfdEPLFadeRange fadeRange; ///< 0x10
    s32 colorA; ///< 0x18
    s32 colorB; ///< 0x1C
    s32 colorC; ///< 0x20
    f32 angleX; ///< 0x24
    f32 angleY; ///< 0x28
    f32 angleZ; ///< 0x2C
} gfdEPLLightSceneParams;
SIZE_ASSERT(gfdEPLLightSceneParams, 48);
OFFSET_ASSERT(gfdEPLLightSceneParams, unk0, 0);
OFFSET_ASSERT(gfdEPLLightSceneParams, range, 12);
OFFSET_ASSERT(gfdEPLLightSceneParams, fadeRange, 16);
OFFSET_ASSERT(gfdEPLLightSceneParams, colorA, 24);
OFFSET_ASSERT(gfdEPLLightSceneParams, colorB, 28);
OFFSET_ASSERT(gfdEPLLightSceneParams, colorC, 32);
OFFSET_ASSERT(gfdEPLLightSceneParams, angleX, 36);
OFFSET_ASSERT(gfdEPLLightSceneParams, angleY, 40);
OFFSET_ASSERT(gfdEPLLightSceneParams, angleZ, 44);

/// Size 0xB0.
typedef struct gfdEPLLight_tag
{
    _VmathMatrix4 transform; ///< 0x0
    _VmathVector3 scale; ///< 0x40
    s32 type; ///< 0x50
    s32 rgba; ///< 0x54
    s32 dirty; ///< 0x58
    gfdKeyCONTROLLER current; ///< 0x5C
    gfdKeyCONTROLLER next; ///< 0x70
    u8 unk84[4]; ///< 0x84
    gfdEPLLight_tag_88_t *material; ///< 0x88
    void *node; ///< 0x90
    void *parts; ///< 0x98
    gfdEPLLight_tag_A0_t *params; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
} gfdEPLLight;
SIZE_ASSERT(gfdEPLLight, 176);
OFFSET_ASSERT(gfdEPLLight, transform, 0);
OFFSET_ASSERT(gfdEPLLight, scale, 64);
OFFSET_ASSERT(gfdEPLLight, type, 80);
OFFSET_ASSERT(gfdEPLLight, rgba, 84);
OFFSET_ASSERT(gfdEPLLight, dirty, 88);
OFFSET_ASSERT(gfdEPLLight, current, 92);
OFFSET_ASSERT(gfdEPLLight, next, 112);
OFFSET_ASSERT(gfdEPLLight, unk84, 132);
OFFSET_ASSERT(gfdEPLLight, material, 136);
OFFSET_ASSERT(gfdEPLLight, node, 144);
OFFSET_ASSERT(gfdEPLLight, parts, 152);
OFFSET_ASSERT(gfdEPLLight, params, 160);
OFFSET_ASSERT(gfdEPLLight, unka8, 168);

/// Size 0x10.
struct gfdEPLLight_tag_88_t
{
    u8 unk0[8]; ///< 0x0
    gfdEPLLight_tag_88_t_8_t *pInfo; ///< 0x8
};
SIZE_ASSERT(gfdEPLLight_tag_88_t, 16);
OFFSET_ASSERT(gfdEPLLight_tag_88_t, unk0, 0);
OFFSET_ASSERT(gfdEPLLight_tag_88_t, pInfo, 8);

/// Size 0x60.
struct gfdEPLLight_tag_88_t_8_t
{
    u8 unk0[88]; ///< 0x0
    s64 pItemList; ///< 0x58
};
SIZE_ASSERT(gfdEPLLight_tag_88_t_8_t, 96);
OFFSET_ASSERT(gfdEPLLight_tag_88_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdEPLLight_tag_88_t_8_t, pItemList, 88);

/// Size 0x8.
struct gfdEPLLight_tag_A0_t
{
    s64 pParams; ///< 0x0
};
SIZE_ASSERT(gfdEPLLight_tag_A0_t, 8);
OFFSET_ASSERT(gfdEPLLight_tag_A0_t, pParams, 0);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLLightMeshSeek(gfdEPLLight *pLight, void *p, u32 index, f32 time);
void gfdEPLLightMeshStreamRead(gfdStream *pStream, void *p);
s32 gfdEPLLightMeshStreamWrite(gfdStream *pStream, void *p);
void gfdEPLLightSceneSeek(gfdEPLLight *pLight, void *p, u32 index, f32 time);
void gfdEPLLightSceneStreamRead(gfdStream *pStream, void *p);
s32 gfdEPLLightSceneStreamWrite(gfdStream *pStream, gfdEPLLightSceneParams *pParams);
gfdEPLLight *gfdEPLLightCreate(u32 type, void *pParams);
void gfdEPLLightRelease(gfdEPLLight *pLight);
gfdEPLLight *gfdEPLLightClone(gfdEPLLight *pSrc);
void gfdEPLLightUpdate(gfdEPLLight *pLight, long double deltaTime);
void gfdEPLLightRender(u32 prioGrp, gfdEPLLightRenderContext *pContext);
void gfdEPLLightSetTransform(gfdEPLTransformRows *a0, _VmathMatrix4 *pMat);
void gfdEPLLightSetScale(gfdEPLScaleBlock *a0, _VmathVector3 *pScl);
void gfdEPLLightSetColor(gfdEPLLight *pLight, u32 color);
void gfdEPLLightReset(gfdEPLLight *pLight);
u32 gfdEPLLightGetTypeMax(void);
char *gfdEPLLightGetName(u32 type);
void gfdEPLLightSetAsset(gfdEPLLightAssetSlot *pSlot, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLLightGetAsset(gfdEPLLight *pLight, u32 slot);
void *gfdEPLLightStreamRead(gfdStream *pStream);
s32 gfdEPLLightStreamWrite(gfdStream *pStream, gfdEPLLightWriteSource *a1);
void gfdEPLLightSetParameter(gfdEPLLight *pLight, void *pParams);
s64 gfdEPLLightGetParameter(gfdEPLLightInstance *pLight);
void gfdEPLLightApplyKey(gfdEPLLight *pLight, gfdKeyTrack *pKey);
void gfdEPLLightSetDirty(gfdEPLLight *pLight);
void gfdEPLLightSetVisible(gfdEPLLight *pLight, char visible);
extern s64(*gfdEPLLightTypeTable[5])(u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
