#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"

struct gfdEPLHelperRenderContext_tag
{
    u8 unk0[136];
    s64 pMaterial;
    s64 pLastMaterial;
    s64 pMesh;
    s64 pEpl;
    u8 isActive;
    u8 unka9[7];
};
SIZE_ASSERT(gfdEPLHelperRenderContext_tag, 176);
OFFSET_ASSERT(gfdEPLHelperRenderContext_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLHelperRenderContext_tag, pMaterial, 136);
OFFSET_ASSERT(gfdEPLHelperRenderContext_tag, pLastMaterial, 144);
OFFSET_ASSERT(gfdEPLHelperRenderContext_tag, pMesh, 152);
OFFSET_ASSERT(gfdEPLHelperRenderContext_tag, pEpl, 160);
OFFSET_ASSERT(gfdEPLHelperRenderContext_tag, isActive, 168);
OFFSET_ASSERT(gfdEPLHelperRenderContext_tag, unka9, 169);

struct gfdEPLHelper_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 rgba;
    s32 dirty;
    gfdKeyCONTROLLER_tag current;
    gfdKeyCONTROLLER_tag next;
    u8 unk84[4];
    void *material[2];
    gfdEPLHelper_tag_98_t *effectArray;
    void *node;
    void *params;
    s64 pItemArray;
    s64 pNode;
    gfdEPLHelper_tag_C0_t *pParamBlock;
    u8 unkc8[24];
};
SIZE_ASSERT(gfdEPLHelper_tag, 224);
OFFSET_ASSERT(gfdEPLHelper_tag, transform, 0);
OFFSET_ASSERT(gfdEPLHelper_tag, scale, 64);
OFFSET_ASSERT(gfdEPLHelper_tag, type, 80);
OFFSET_ASSERT(gfdEPLHelper_tag, rgba, 84);
OFFSET_ASSERT(gfdEPLHelper_tag, dirty, 88);
OFFSET_ASSERT(gfdEPLHelper_tag, current, 92);
OFFSET_ASSERT(gfdEPLHelper_tag, next, 112);
OFFSET_ASSERT(gfdEPLHelper_tag, unk84, 132);
OFFSET_ASSERT(gfdEPLHelper_tag, material, 136);
OFFSET_ASSERT(gfdEPLHelper_tag, effectArray, 152);
OFFSET_ASSERT(gfdEPLHelper_tag, node, 160);
OFFSET_ASSERT(gfdEPLHelper_tag, params, 168);
OFFSET_ASSERT(gfdEPLHelper_tag, pItemArray, 176);
OFFSET_ASSERT(gfdEPLHelper_tag, pNode, 184);
OFFSET_ASSERT(gfdEPLHelper_tag, pParamBlock, 192);
OFFSET_ASSERT(gfdEPLHelper_tag, unkc8, 200);

struct gfdEPLHelper_tag_98_t
{
    u8 unk0[32];
    s32 flags;
    u8 unk24[4];
    s64 pNode;
};
SIZE_ASSERT(gfdEPLHelper_tag_98_t, 48);
OFFSET_ASSERT(gfdEPLHelper_tag_98_t, unk0, 0);
OFFSET_ASSERT(gfdEPLHelper_tag_98_t, flags, 32);
OFFSET_ASSERT(gfdEPLHelper_tag_98_t, unk24, 36);
OFFSET_ASSERT(gfdEPLHelper_tag_98_t, pNode, 40);

struct gfdEPLHelper_tag_C0_t
{
    gfdEPLHelper_tag_C0_t_0_t *pData;
};
SIZE_ASSERT(gfdEPLHelper_tag_C0_t, 8);
OFFSET_ASSERT(gfdEPLHelper_tag_C0_t, pData, 0);

struct gfdEPLHelper_tag_C0_t_0_t
{
    s32 flags;
    f32 offsetX;
    f32 offsetY;
};
SIZE_ASSERT(gfdEPLHelper_tag_C0_t_0_t, 12);
OFFSET_ASSERT(gfdEPLHelper_tag_C0_t_0_t, flags, 0);
OFFSET_ASSERT(gfdEPLHelper_tag_C0_t_0_t, offsetX, 4);
OFFSET_ASSERT(gfdEPLHelper_tag_C0_t_0_t, offsetY, 8);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLHelper_tag *gfdEPLHelperCreate(u32 type, void *pParams);
void gfdEPLHelperRelease(gfdEPLHelper_tag *pHelper);
gfdEPLHelper_tag *gfdEPLHelperClone(gfdEPLHelper_tag *pSrc);
s64 gfdMeshAttachAll(gfdMesh_tag *a0, u64 a1);
void gfdEPLHelperUpdate(gfdEPLHelper_tag *pHelper, long double deltaTime);
s64 gfdEPLHelperRender(s64 a1, gfdEPLHelperRenderContext_tag *a1_, f64 a3);
void gfdEPLHelperSetTransform(gfdEPLHelper_tag *pHelper, _VmathMatrix4 *pMat);
void gfdEPLHelperSetScale(gfdEPLHelper_tag *pHelper, _VmathVector3 *pScl);
void gfdEPLHelperSetColor(gfdEPLHelper_tag *pHelper, u32 color);
void gfdEPLHelperReset(gfdEPLHelper_tag *pHelper);
u32 gfdEPLHelperGetTypeMax(void);
char *gfdEPLHelperGetName(u32 type);
void gfdEPLHelperSetAsset(gfdEPLHelper_tag *pHelper, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLHelperGetAsset(gfdEPLHelper_tag *pHelper, u32 slot);
gfdEPLHelper_tag *gfdEPLHelperStreamRead(gfdStream_tag *pStream);
s32 gfdEPLHelperStreamWrite(gfdStream_tag *pStream, gfdEPLHelper_tag *pHelper);
void gfdEPLHelperSetParameter(gfdEPLHelper_tag *pHelper, void *pParams);
void *gfdEPLHelperGetParameter(gfdEPLHelper_tag *pHelper);
void gfdEPLHelperApplyKey(gfdEPLHelper_tag *pHelper, void *pKey);
void gfdEPLHelperSetDirty(gfdEPLHelper_tag *pHelper);
s64 gfdEPLDirectionalParticleAlloc(s64 a1, s64 a1_, s64 a3, s64 a4);
#ifdef __cplusplus
}
#endif
