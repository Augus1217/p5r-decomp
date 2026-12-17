#pragma once

#include "types.h"
#include "forward.h"

struct resrcLODHierarchy_tag
{
    u8 unk0[216];
    s64 pChild;
    u8 unke0[48];
    s64 pMaterialLink;
};
SIZE_ASSERT(resrcLODHierarchy_tag, 280);
OFFSET_ASSERT(resrcLODHierarchy_tag, unk0, 0);
OFFSET_ASSERT(resrcLODHierarchy_tag, pChild, 216);
OFFSET_ASSERT(resrcLODHierarchy_tag, unke0, 224);
OFFSET_ASSERT(resrcLODHierarchy_tag, pMaterialLink, 272);

struct resrcLODSet_tag
{
    u8 unk0[4];
    s32 stride;
    s32 count;
    u8 unkc[4];
    s64 pItems;
};
SIZE_ASSERT(resrcLODSet_tag, 24);
OFFSET_ASSERT(resrcLODSet_tag, unk0, 0);
OFFSET_ASSERT(resrcLODSet_tag, stride, 4);
OFFSET_ASSERT(resrcLODSet_tag, count, 8);
OFFSET_ASSERT(resrcLODSet_tag, unkc, 12);
OFFSET_ASSERT(resrcLODSet_tag, pItems, 16);

struct resrcLodDistanceB_tag
{
    u8 unk0[16];
    f32 distance;
};
SIZE_ASSERT(resrcLodDistanceB_tag, 20);
OFFSET_ASSERT(resrcLodDistanceB_tag, unk0, 0);
OFFSET_ASSERT(resrcLodDistanceB_tag, distance, 16);

struct resrcLodDistance_tag
{
    u8 unk0[16];
    f32 distance;
};
SIZE_ASSERT(resrcLodDistance_tag, 20);
OFFSET_ASSERT(resrcLodDistance_tag, unk0, 0);
OFFSET_ASSERT(resrcLodDistance_tag, distance, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdItemArray_tag *resrcLodCollect(gfdNode_tag *a0);
s64 collectHierarchyRecursive_1(gfdNode_tag *result, gfdItemArray_tag *a1, char a3);
void resrcLodUpdate(resrcLODSet_tag *a0, f32 *a1, f64 a2, long double a3);
s64 collectLodObjectRecursive(gfdNode_tag *a0, u64 a1);
s64 sortOrder(resrcLodDistance_tag *a0, resrcLodDistanceB_tag *a1);
void resrcLODSetHierarchyAlpha(resrcLODHierarchy_tag *a0, long double a1);
#ifdef __cplusplus
}
#endif
