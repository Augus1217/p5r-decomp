#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0xA8.
typedef struct gfdEPLLightWriteSource_tag
{
    u8 unk0[80]; ///< 0x0
    s32 flags; ///< 0x50
    u8 unk54[52]; ///< 0x54
    gfdAsset **pAsset; ///< 0x88
    u8 unk90[16]; ///< 0x90
    u32 **pWriteParams; ///< 0xA0
} gfdEPLLightWriteSource;
SIZE_ASSERT(gfdEPLLightWriteSource, 168);
OFFSET_ASSERT(gfdEPLLightWriteSource, unk0, 0);
OFFSET_ASSERT(gfdEPLLightWriteSource, flags, 80);
OFFSET_ASSERT(gfdEPLLightWriteSource, unk54, 84);
OFFSET_ASSERT(gfdEPLLightWriteSource, pAsset, 136);
OFFSET_ASSERT(gfdEPLLightWriteSource, unk90, 144);
OFFSET_ASSERT(gfdEPLLightWriteSource, pWriteParams, 160);

/// Size 0xA8.
typedef struct gfdEPLMeshInstance_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pParams; ///< 0xA0
} gfdEPLMeshInstance;
SIZE_ASSERT(gfdEPLMeshInstance, 168);
OFFSET_ASSERT(gfdEPLMeshInstance, unk0, 0);
OFFSET_ASSERT(gfdEPLMeshInstance, pParams, 160);

/// Size 0x14.
typedef struct gfdKeyCONTROLLER_tag
{
    s32 flags; ///< 0x0
    s32 anim; ///< 0x4
    f32 blend; ///< 0x8
    f32 weight; ///< 0xC
    f32 speed; ///< 0x10
} gfdKeyCONTROLLER;
SIZE_ASSERT(gfdKeyCONTROLLER, 20);
OFFSET_ASSERT(gfdKeyCONTROLLER, flags, 0);
OFFSET_ASSERT(gfdKeyCONTROLLER, anim, 4);
OFFSET_ASSERT(gfdKeyCONTROLLER, blend, 8);
OFFSET_ASSERT(gfdKeyCONTROLLER, weight, 12);
OFFSET_ASSERT(gfdKeyCONTROLLER, speed, 16);

/// Size 0xB0.
typedef struct gfdEPLMesh_tag
{
    _VmathMatrix4 transform; ///< 0x0
    _VmathVector3 scale; ///< 0x40
    s32 type; ///< 0x50
    s32 rgba; ///< 0x54
    s32 dirty; ///< 0x58
    gfdKeyCONTROLLER current; ///< 0x5C
    gfdKeyCONTROLLER next; ///< 0x70
    u8 unk84[4]; ///< 0x84
    gfdEPLMesh_tag_88_t *material; ///< 0x88
    void *node; ///< 0x90
    void *parts; ///< 0x98
    gfdEPLMesh_tag_A0_t *params; ///< 0xA0
    s16 refCount; ///< 0xA8
    u8 unkaa[2]; ///< 0xAA
    s32 scaleBits; ///< 0xAC
} gfdEPLMesh;
SIZE_ASSERT(gfdEPLMesh, 176);
OFFSET_ASSERT(gfdEPLMesh, transform, 0);
OFFSET_ASSERT(gfdEPLMesh, scale, 64);
OFFSET_ASSERT(gfdEPLMesh, type, 80);
OFFSET_ASSERT(gfdEPLMesh, rgba, 84);
OFFSET_ASSERT(gfdEPLMesh, dirty, 88);
OFFSET_ASSERT(gfdEPLMesh, current, 92);
OFFSET_ASSERT(gfdEPLMesh, next, 112);
OFFSET_ASSERT(gfdEPLMesh, unk84, 132);
OFFSET_ASSERT(gfdEPLMesh, material, 136);
OFFSET_ASSERT(gfdEPLMesh, node, 144);
OFFSET_ASSERT(gfdEPLMesh, parts, 152);
OFFSET_ASSERT(gfdEPLMesh, params, 160);
OFFSET_ASSERT(gfdEPLMesh, refCount, 168);
OFFSET_ASSERT(gfdEPLMesh, unkaa, 170);
OFFSET_ASSERT(gfdEPLMesh, scaleBits, 172);

/// Size 0x10.
struct gfdEPLMesh_tag_88_t
{
    u8 unk0[8]; ///< 0x0
    s64 pMesh; ///< 0x8
};
SIZE_ASSERT(gfdEPLMesh_tag_88_t, 16);
OFFSET_ASSERT(gfdEPLMesh_tag_88_t, unk0, 0);
OFFSET_ASSERT(gfdEPLMesh_tag_88_t, pMesh, 8);

/// Size 0x8.
struct gfdEPLMesh_tag_A0_t
{
    s64 pParam; ///< 0x0
};
SIZE_ASSERT(gfdEPLMesh_tag_A0_t, 8);
OFFSET_ASSERT(gfdEPLMesh_tag_A0_t, pParam, 0);

/// Size 0x50.
typedef struct gfdEPLScaleBlock_tag
{
    u8 unk0[64]; ///< 0x0
    s32 vecX; ///< 0x40
    s32 vecY; ///< 0x44
    s32 vecZ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} gfdEPLScaleBlock;
SIZE_ASSERT(gfdEPLScaleBlock, 80);
OFFSET_ASSERT(gfdEPLScaleBlock, unk0, 0);
OFFSET_ASSERT(gfdEPLScaleBlock, vecX, 64);
OFFSET_ASSERT(gfdEPLScaleBlock, vecY, 68);
OFFSET_ASSERT(gfdEPLScaleBlock, vecZ, 72);
OFFSET_ASSERT(gfdEPLScaleBlock, unk4c, 76);

/// Size 0x30.
typedef struct gfdEPLTransformRows_tag
{
    f32 rowAX; ///< 0x0
    f32 rowAY; ///< 0x4
    f32 rowAZ; ///< 0x8
    f32 rowAW; ///< 0xC
    f32 rowBX; ///< 0x10
    f32 rowBY; ///< 0x14
    f32 rowBZ; ///< 0x18
    f32 rowBW; ///< 0x1C
    f32 rowCX; ///< 0x20
    f32 rowCY; ///< 0x24
    f32 rowCZ; ///< 0x28
    f32 rowCW; ///< 0x2C
} gfdEPLTransformRows;
SIZE_ASSERT(gfdEPLTransformRows, 48);
OFFSET_ASSERT(gfdEPLTransformRows, rowAX, 0);
OFFSET_ASSERT(gfdEPLTransformRows, rowAY, 4);
OFFSET_ASSERT(gfdEPLTransformRows, rowAZ, 8);
OFFSET_ASSERT(gfdEPLTransformRows, rowAW, 12);
OFFSET_ASSERT(gfdEPLTransformRows, rowBX, 16);
OFFSET_ASSERT(gfdEPLTransformRows, rowBY, 20);
OFFSET_ASSERT(gfdEPLTransformRows, rowBZ, 24);
OFFSET_ASSERT(gfdEPLTransformRows, rowBW, 28);
OFFSET_ASSERT(gfdEPLTransformRows, rowCX, 32);
OFFSET_ASSERT(gfdEPLTransformRows, rowCY, 36);
OFFSET_ASSERT(gfdEPLTransformRows, rowCZ, 40);
OFFSET_ASSERT(gfdEPLTransformRows, rowCW, 44);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLMesh *gfdEPLMeshCreate(u32 type, void *pParams);
void gfdEPLMeshRelease(gfdEPLMesh *pMesh);
gfdEPLMesh *gfdEPLMeshClone(gfdEPLMesh *pSrc);
void gfdEPLMeshUpdate(gfdEPLMesh *pMesh, long double deltaTime);
void gfdEPLMeshRender(u32 prioGrp, gfdEPLMesh *pMesh);
void gfdEPLMeshSetTransform(gfdEPLTransformRows *a0, _VmathMatrix4 *pMat);
void gfdEPLMeshSetScale(gfdEPLScaleBlock *a0, _VmathVector3 *pScl);
void gfdEPLMeshSetColor(gfdEPLMesh *pMesh, u32 color);
void gfdEPLMeshReset(gfdEPLMesh *pMesh);
u32 gfdEPLMeshGetTypeMax(void);
char *gfdEPLMeshGetName(u32 type);
void gfdEPLMeshSetAsset(gfdEPLMesh *pMesh, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLMeshGetAsset(gfdEPLMesh *pMesh, u32 slot);
void *gfdEPLMeshStreamRead(gfdStream *pStream);
s32 gfdEPLMeshStreamWrite(gfdStream *pStream, gfdEPLLightWriteSource *a1);
void gfdEPLMeshSetParameter(gfdEPLMesh *pMesh, void *pParams);
s64 gfdEPLMeshGetParameter(gfdEPLMeshInstance *a0);
void gfdEPLMeshApplyKey(gfdEPLMesh *pMesh, gfdKeyTrack *pKey);
void gfdEPLMeshSetDirty(gfdEPLMesh *pMesh);
extern void(*gfdEPLMeshTypeTable[4])(s64, s64) HIDDEN;
#ifdef __cplusplus
}
#endif
