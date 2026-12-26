#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"

/// Size 0x48.
typedef struct gfdEPLDirectionalParticle_tag
{
    u8 type[4]; ///< 0x0
    s32 particleCount; ///< 0x4
    s32 curIndex; ///< 0x8
    u8 unkc[4]; ///< 0xC
    gfdEPLBehavior *pBehavior; ///< 0x10
    u8 unk18[40]; ///< 0x18
    gfdEPLParameter *pParams; ///< 0x40
} gfdEPLDirectionalParticle;
SIZE_ASSERT(gfdEPLDirectionalParticle, 72);
OFFSET_ASSERT(gfdEPLDirectionalParticle, type, 0);
OFFSET_ASSERT(gfdEPLDirectionalParticle, particleCount, 4);
OFFSET_ASSERT(gfdEPLDirectionalParticle, curIndex, 8);
OFFSET_ASSERT(gfdEPLDirectionalParticle, unkc, 12);
OFFSET_ASSERT(gfdEPLDirectionalParticle, pBehavior, 16);
OFFSET_ASSERT(gfdEPLDirectionalParticle, unk18, 24);
OFFSET_ASSERT(gfdEPLDirectionalParticle, pParams, 64);

/// Size 0xB0.
typedef struct gfdEPLHelperRenderContext_tag
{
    u8 unk0[136]; ///< 0x0
    gfdAsset **pMaterial; ///< 0x88
    gfdAsset **pLastMaterial; ///< 0x90
    gfdMesh *pMesh; ///< 0x98
    gfdEPL *pEpl; ///< 0xA0
    u8 isActive; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
} gfdEPLHelperRenderContext;
SIZE_ASSERT(gfdEPLHelperRenderContext, 176);
OFFSET_ASSERT(gfdEPLHelperRenderContext, unk0, 0);
OFFSET_ASSERT(gfdEPLHelperRenderContext, pMaterial, 136);
OFFSET_ASSERT(gfdEPLHelperRenderContext, pLastMaterial, 144);
OFFSET_ASSERT(gfdEPLHelperRenderContext, pMesh, 152);
OFFSET_ASSERT(gfdEPLHelperRenderContext, pEpl, 160);
OFFSET_ASSERT(gfdEPLHelperRenderContext, isActive, 168);
OFFSET_ASSERT(gfdEPLHelperRenderContext, unka9, 169);

/// Size 0xE0.
typedef struct gfdEPLHelper_tag
{
    _VmathMatrix4 transform; ///< 0x0
    _VmathVector3 scale; ///< 0x40
    s32 type; ///< 0x50
    s32 rgba; ///< 0x54
    s32 dirty; ///< 0x58
    gfdKeyCONTROLLER current; ///< 0x5C
    gfdKeyCONTROLLER next; ///< 0x70
    u8 unk84[4]; ///< 0x84
    void *material[2]; ///< 0x88
    gfdMesh *effectArray; ///< 0x98
    gfdEPL *node; ///< 0xA0
    void *params; ///< 0xA8
    gfdEPLItemList *pItemArray; ///< 0xB0
    gfdNode *pNode; ///< 0xB8
    gfdEPLHelper_tag_C0_t *pParamBlock; ///< 0xC0
    u8 unkc8[24]; ///< 0xC8
} gfdEPLHelper;
SIZE_ASSERT(gfdEPLHelper, 224);
OFFSET_ASSERT(gfdEPLHelper, transform, 0);
OFFSET_ASSERT(gfdEPLHelper, scale, 64);
OFFSET_ASSERT(gfdEPLHelper, type, 80);
OFFSET_ASSERT(gfdEPLHelper, rgba, 84);
OFFSET_ASSERT(gfdEPLHelper, dirty, 88);
OFFSET_ASSERT(gfdEPLHelper, current, 92);
OFFSET_ASSERT(gfdEPLHelper, next, 112);
OFFSET_ASSERT(gfdEPLHelper, unk84, 132);
OFFSET_ASSERT(gfdEPLHelper, material, 136);
OFFSET_ASSERT(gfdEPLHelper, effectArray, 152);
OFFSET_ASSERT(gfdEPLHelper, node, 160);
OFFSET_ASSERT(gfdEPLHelper, params, 168);
OFFSET_ASSERT(gfdEPLHelper, pItemArray, 176);
OFFSET_ASSERT(gfdEPLHelper, pNode, 184);
OFFSET_ASSERT(gfdEPLHelper, pParamBlock, 192);
OFFSET_ASSERT(gfdEPLHelper, unkc8, 200);

/// Size 0x8.
struct gfdEPLHelper_tag_C0_t
{
    gfdEPLHelper_tag_C0_t_0_t *pData; ///< 0x0
};
SIZE_ASSERT(gfdEPLHelper_tag_C0_t, 8);
OFFSET_ASSERT(gfdEPLHelper_tag_C0_t, pData, 0);

/// Size 0xC.
struct gfdEPLHelper_tag_C0_t_0_t
{
    s32 flags; ///< 0x0
    f32 offsetX; ///< 0x4
    f32 offsetY; ///< 0x8
};
SIZE_ASSERT(gfdEPLHelper_tag_C0_t_0_t, 12);
OFFSET_ASSERT(gfdEPLHelper_tag_C0_t_0_t, flags, 0);
OFFSET_ASSERT(gfdEPLHelper_tag_C0_t_0_t, offsetX, 4);
OFFSET_ASSERT(gfdEPLHelper_tag_C0_t_0_t, offsetY, 8);

/// Size 0x18.
typedef struct gfdEPLItemList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pItems; ///< 0x10
} gfdEPLItemList;
SIZE_ASSERT(gfdEPLItemList, 24);
OFFSET_ASSERT(gfdEPLItemList, unk0, 0);
OFFSET_ASSERT(gfdEPLItemList, count, 8);
OFFSET_ASSERT(gfdEPLItemList, unkc, 12);
OFFSET_ASSERT(gfdEPLItemList, pItems, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLHelper *gfdEPLHelperCreate(u32 type, void *pParams);
void gfdEPLHelperRelease(gfdEPLHelper *pHelper);
gfdEPLHelper *gfdEPLHelperClone(gfdEPLHelper *pSrc);
void gfdMeshAttachAll(gfdMesh *pMesh, gfdObject *pObject);
void gfdEPLHelperUpdate(gfdEPLHelper *pHelper, long double deltaTime);
void gfdEPLHelperRender(u32 prioGrp, gfdEPLHelperRenderContext *pContext);
void gfdEPLHelperSetTransform(gfdEPLHelper *pHelper, _VmathMatrix4 *pMat);
void gfdEPLHelperSetScale(gfdEPLHelper *pHelper, _VmathVector3 *pScl);
void gfdEPLHelperSetColor(gfdEPLHelper *pHelper, u32 color);
void gfdEPLHelperReset(gfdEPLHelper *pHelper);
u32 gfdEPLHelperGetTypeMax(void);
char *gfdEPLHelperGetName(u32 type);
void gfdEPLHelperSetAsset(gfdEPLHelper *pHelper, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLHelperGetAsset(gfdEPLHelper *pHelper, u32 slot);
gfdEPLHelper *gfdEPLHelperStreamRead(gfdStream *pStream);
s32 gfdEPLHelperStreamWrite(gfdStream *pStream, gfdEPLHelper *pHelper);
void gfdEPLHelperSetParameter(gfdEPLHelper *pHelper, void *pParams);
void *gfdEPLHelperGetParameter(gfdEPLHelper *pHelper);
void gfdEPLHelperApplyKey(gfdEPLHelper *pHelper, void *pKey);
void gfdEPLHelperSetDirty(gfdEPLHelper *pHelper);
gfdEPLDirectionalParticle *gfdEPLDirectionalParticleAlloc(u32 type, void *pParams, char *file, s64 line);
extern char *gfdEPLHelperTypeTable[1] HIDDEN;
#ifdef __cplusplus
}
#endif
