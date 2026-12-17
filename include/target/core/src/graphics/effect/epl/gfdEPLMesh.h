#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct gfdEPLLightWriteSource_tag
{
    u8 unk0[80];
    s32 flags;
    u8 unk54[52];
    s64 pAsset;
    u8 unk90[16];
    s64 pWriteParams;
};
SIZE_ASSERT(gfdEPLLightWriteSource_tag, 168);
OFFSET_ASSERT(gfdEPLLightWriteSource_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLLightWriteSource_tag, flags, 80);
OFFSET_ASSERT(gfdEPLLightWriteSource_tag, unk54, 84);
OFFSET_ASSERT(gfdEPLLightWriteSource_tag, pAsset, 136);
OFFSET_ASSERT(gfdEPLLightWriteSource_tag, unk90, 144);
OFFSET_ASSERT(gfdEPLLightWriteSource_tag, pWriteParams, 160);

struct gfdEPLMeshInstance_tag
{
    u8 unk0[160];
    s64 pParams;
};
SIZE_ASSERT(gfdEPLMeshInstance_tag, 168);
OFFSET_ASSERT(gfdEPLMeshInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLMeshInstance_tag, pParams, 160);

struct gfdKeyCONTROLLER_tag
{
    s32 flags;
    s32 anim;
    f32 blend;
    f32 weight;
    f32 speed;
};
SIZE_ASSERT(gfdKeyCONTROLLER_tag, 20);
OFFSET_ASSERT(gfdKeyCONTROLLER_tag, flags, 0);
OFFSET_ASSERT(gfdKeyCONTROLLER_tag, anim, 4);
OFFSET_ASSERT(gfdKeyCONTROLLER_tag, blend, 8);
OFFSET_ASSERT(gfdKeyCONTROLLER_tag, weight, 12);
OFFSET_ASSERT(gfdKeyCONTROLLER_tag, speed, 16);

struct gfdEPLMesh_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 rgba;
    s32 dirty;
    gfdKeyCONTROLLER_tag current;
    gfdKeyCONTROLLER_tag next;
    u8 unk84[4];
    gfdEPLMesh_tag_88_t *material;
    void *node;
    void *parts;
    gfdEPLMesh_tag_A0_t *params;
    u8 unka8[8];
};
SIZE_ASSERT(gfdEPLMesh_tag, 176);
OFFSET_ASSERT(gfdEPLMesh_tag, transform, 0);
OFFSET_ASSERT(gfdEPLMesh_tag, scale, 64);
OFFSET_ASSERT(gfdEPLMesh_tag, type, 80);
OFFSET_ASSERT(gfdEPLMesh_tag, rgba, 84);
OFFSET_ASSERT(gfdEPLMesh_tag, dirty, 88);
OFFSET_ASSERT(gfdEPLMesh_tag, current, 92);
OFFSET_ASSERT(gfdEPLMesh_tag, next, 112);
OFFSET_ASSERT(gfdEPLMesh_tag, unk84, 132);
OFFSET_ASSERT(gfdEPLMesh_tag, material, 136);
OFFSET_ASSERT(gfdEPLMesh_tag, node, 144);
OFFSET_ASSERT(gfdEPLMesh_tag, parts, 152);
OFFSET_ASSERT(gfdEPLMesh_tag, params, 160);
OFFSET_ASSERT(gfdEPLMesh_tag, unka8, 168);

struct gfdEPLMesh_tag_88_t
{
    u8 unk0[8];
    s64 pMesh;
};
SIZE_ASSERT(gfdEPLMesh_tag_88_t, 16);
OFFSET_ASSERT(gfdEPLMesh_tag_88_t, unk0, 0);
OFFSET_ASSERT(gfdEPLMesh_tag_88_t, pMesh, 8);

struct gfdEPLMesh_tag_A0_t
{
    s64 pParam;
};
SIZE_ASSERT(gfdEPLMesh_tag_A0_t, 8);
OFFSET_ASSERT(gfdEPLMesh_tag_A0_t, pParam, 0);

struct gfdEPLScaleBlock_tag
{
    u8 unk0[64];
    s32 vecX;
    s32 vecY;
    s32 vecZ;
    u8 unk4c[4];
};
SIZE_ASSERT(gfdEPLScaleBlock_tag, 80);
OFFSET_ASSERT(gfdEPLScaleBlock_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLScaleBlock_tag, vecX, 64);
OFFSET_ASSERT(gfdEPLScaleBlock_tag, vecY, 68);
OFFSET_ASSERT(gfdEPLScaleBlock_tag, vecZ, 72);
OFFSET_ASSERT(gfdEPLScaleBlock_tag, unk4c, 76);

struct gfdEPLTransformRows_tag
{
    f32 rowAX;
    f32 rowAY;
    f32 rowAZ;
    f32 rowAW;
    f32 rowBX;
    f32 rowBY;
    f32 rowBZ;
    f32 rowBW;
    f32 rowCX;
    f32 rowCY;
    f32 rowCZ;
    f32 rowCW;
};
SIZE_ASSERT(gfdEPLTransformRows_tag, 48);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowAX, 0);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowAY, 4);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowAZ, 8);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowAW, 12);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowBX, 16);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowBY, 20);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowBZ, 24);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowBW, 28);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowCX, 32);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowCY, 36);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowCZ, 40);
OFFSET_ASSERT(gfdEPLTransformRows_tag, rowCW, 44);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLMesh_tag *gfdEPLMeshCreate(u32 type, void *pParams);
void gfdEPLMeshRelease(gfdEPLMesh_tag *pMesh);
gfdEPLMesh_tag *gfdEPLMeshClone(gfdEPLMesh_tag *pSrc);
void gfdEPLMeshUpdate(gfdEPLMesh_tag *pMesh, long double deltaTime);
void gfdEPLMeshRender(u32 prioGrp, gfdEPLMesh_tag *pMesh);
void gfdEPLMeshSetTransform(gfdEPLTransformRows_tag *a0, _VmathMatrix4 *pMat);
void gfdEPLMeshSetScale(gfdEPLScaleBlock_tag *a0, _VmathVector3 *pScl);
void gfdEPLMeshSetColor(gfdEPLMesh_tag *pMesh, u32 color);
void gfdEPLMeshReset(gfdEPLMesh_tag *pMesh);
u32 gfdEPLMeshGetTypeMax(void);
char *gfdEPLMeshGetName(u32 type);
void gfdEPLMeshSetAsset(gfdEPLMesh_tag *pMesh, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLMeshGetAsset(gfdEPLMesh_tag *pMesh, u32 slot);
void *gfdEPLMeshStreamRead(gfdStream_tag *pStream);
s32 gfdEPLMeshStreamWrite(gfdStream_tag *pStream, gfdEPLLightWriteSource_tag *a1);
void gfdEPLMeshSetParameter(gfdEPLMesh_tag *pMesh, void *pParams);
s64 gfdEPLMeshGetParameter(gfdEPLMeshInstance_tag *a0);
void gfdEPLMeshApplyKey(gfdEPLMesh_tag *pMesh, gfdKeyTrack_tag *pKey);
void gfdEPLMeshSetDirty(gfdEPLMesh_tag *pMesh);
#ifdef __cplusplus
}
#endif
