#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x118.
typedef struct resrcLODHierarchy_tag
{
    u8 unk0[216]; ///< 0x0
    resrcLODHierarchy *pChild; ///< 0xD8
    resrcLODHierarchy *pNextSibling; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    resrcLODMaterialLink *pMaterialLink; ///< 0x110
} resrcLODHierarchy;
SIZE_ASSERT(resrcLODHierarchy, 280);
OFFSET_ASSERT(resrcLODHierarchy, unk0, 0);
OFFSET_ASSERT(resrcLODHierarchy, pChild, 216);
OFFSET_ASSERT(resrcLODHierarchy, pNextSibling, 224);
OFFSET_ASSERT(resrcLODHierarchy, unke8, 232);
OFFSET_ASSERT(resrcLODHierarchy, pMaterialLink, 272);

/// Size 0x68.
typedef struct resrcLODMaterialLink_tag
{
    s32 type; ///< 0x0
    u8 unk4[20]; ///< 0x4
    resrcLODMaterialLink *pNext; ///< 0x18
    u8 unk20[64]; ///< 0x20
    resrcLODMaterial *pMaterial; ///< 0x60
} resrcLODMaterialLink;
SIZE_ASSERT(resrcLODMaterialLink, 104);
OFFSET_ASSERT(resrcLODMaterialLink, type, 0);
OFFSET_ASSERT(resrcLODMaterialLink, unk4, 4);
OFFSET_ASSERT(resrcLODMaterialLink, pNext, 24);
OFFSET_ASSERT(resrcLODMaterialLink, unk20, 32);
OFFSET_ASSERT(resrcLODMaterialLink, pMaterial, 96);

/// Size 0x18.
typedef struct resrcLODSet_tag
{
    u8 unk0[4]; ///< 0x0
    s32 stride; ///< 0x4
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pItems; ///< 0x10
} resrcLODSet;
SIZE_ASSERT(resrcLODSet, 24);
OFFSET_ASSERT(resrcLODSet, unk0, 0);
OFFSET_ASSERT(resrcLODSet, stride, 4);
OFFSET_ASSERT(resrcLODSet, count, 8);
OFFSET_ASSERT(resrcLODSet, unkc, 12);
OFFSET_ASSERT(resrcLODSet, pItems, 16);

/// Size 0x14.
typedef struct resrcLodDistanceB_tag
{
    u8 unk0[16]; ///< 0x0
    f32 distance; ///< 0x10
} resrcLodDistanceB;
SIZE_ASSERT(resrcLodDistanceB, 20);
OFFSET_ASSERT(resrcLodDistanceB, unk0, 0);
OFFSET_ASSERT(resrcLodDistanceB, distance, 16);

/// Size 0x14.
typedef struct resrcLodDistance_tag
{
    u8 unk0[16]; ///< 0x0
    f32 distance; ///< 0x10
} resrcLodDistance;
SIZE_ASSERT(resrcLodDistance, 20);
OFFSET_ASSERT(resrcLodDistance, unk0, 0);
OFFSET_ASSERT(resrcLodDistance, distance, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdItemArray *resrcLodCollect(gfdNode *pNode);
s64 collectHierarchyRecursive_1(gfdNode *result, gfdItemArray *a1, bool a3);
void resrcLodUpdate(resrcLODSet *a0, f32 *a1);
s64 collectLodObjectRecursive(gfdNode *a0, u64 a1);
s64 sortOrder(resrcLodDistance *pA, resrcLodDistanceB *pB) HIDDEN;
void resrcLODSetHierarchyAlpha(resrcLODHierarchy *pHierarchy, f32 alpha);
#ifdef __cplusplus
}
#endif
