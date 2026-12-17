#pragma once

#include "types.h"
#include "forward.h"

struct bulletHitRecord_tag
{
    u8 unk0[8];
    f32 posX;
    f32 posY;
    f32 posZ;
    s32 countA;
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    s32 countB;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    s32 countC;
    u8 unk38[8];
    u8 hit;
    u8 unk41[7];
};
SIZE_ASSERT(bulletHitRecord_tag, 72);
OFFSET_ASSERT(bulletHitRecord_tag, unk0, 0);
OFFSET_ASSERT(bulletHitRecord_tag, posX, 8);
OFFSET_ASSERT(bulletHitRecord_tag, posY, 12);
OFFSET_ASSERT(bulletHitRecord_tag, posZ, 16);
OFFSET_ASSERT(bulletHitRecord_tag, countA, 20);
OFFSET_ASSERT(bulletHitRecord_tag, dirX, 24);
OFFSET_ASSERT(bulletHitRecord_tag, dirY, 28);
OFFSET_ASSERT(bulletHitRecord_tag, dirZ, 32);
OFFSET_ASSERT(bulletHitRecord_tag, countB, 36);
OFFSET_ASSERT(bulletHitRecord_tag, scaleX, 40);
OFFSET_ASSERT(bulletHitRecord_tag, scaleY, 44);
OFFSET_ASSERT(bulletHitRecord_tag, scaleZ, 48);
OFFSET_ASSERT(bulletHitRecord_tag, countC, 52);
OFFSET_ASSERT(bulletHitRecord_tag, unk38, 56);
OFFSET_ASSERT(bulletHitRecord_tag, hit, 64);
OFFSET_ASSERT(bulletHitRecord_tag, unk41, 65);

struct bulletNodePool_tag
{
    u8 unk0[60];
    s32 nodeCount;
    u8 isDirty;
    u8 unk41[23];
    s64 pNodes;
    u8 unk60[24];
    s64 pNodeInfo;
    u8 unk80[24];
    s64 pNodeIndex;
    u8 unka0[24];
    s64 pNodeAabb;
};
SIZE_ASSERT(bulletNodePool_tag, 192);
OFFSET_ASSERT(bulletNodePool_tag, unk0, 0);
OFFSET_ASSERT(bulletNodePool_tag, nodeCount, 60);
OFFSET_ASSERT(bulletNodePool_tag, isDirty, 64);
OFFSET_ASSERT(bulletNodePool_tag, unk41, 65);
OFFSET_ASSERT(bulletNodePool_tag, pNodes, 88);
OFFSET_ASSERT(bulletNodePool_tag, unk60, 96);
OFFSET_ASSERT(bulletNodePool_tag, pNodeInfo, 120);
OFFSET_ASSERT(bulletNodePool_tag, unk80, 128);
OFFSET_ASSERT(bulletNodePool_tag, pNodeIndex, 152);
OFFSET_ASSERT(bulletNodePool_tag, unka0, 160);
OFFSET_ASSERT(bulletNodePool_tag, pNodeAabb, 184);

struct bulletOptimizedBvhData_tag
{
    s64 vptr;
    s64 aabbMinXY;
    s64 aabbMinZ;
    s64 aabbMaxXY;
    s64 aabbMaxZ;
    u8 unk28[16];
    s32 maxNodes;
    u8 unk3c[4];
    u8 useQuantization;
    u8 unk41[23];
    s64 pContiguousNodes;
    u8 ownsContiguousNodes;
    u8 unk61[23];
    s64 pQuantizedContiguousNodes;
    u8 ownsQuantizedContiguousNodes;
    u8 unk81[23];
    s64 pSubtreeHeaders;
    u8 ownsSubtreeHeaders;
    u8 unka1[23];
    s64 pLeafNodes;
    u8 ownsLeafNodes;
    u8 unkc1[7];
    s32 numLeafNodes;
    u8 unkcc[20];
    s64 pNodes;
    u8 ownsNodes;
    u8 unke9[7];
    s32 numNodes;
    u8 unkf4[4];
};
SIZE_ASSERT(bulletOptimizedBvhData_tag, 248);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, vptr, 0);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, aabbMinXY, 8);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, aabbMinZ, 16);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, aabbMaxXY, 24);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, aabbMaxZ, 32);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unk28, 40);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, maxNodes, 56);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unk3c, 60);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, useQuantization, 64);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unk41, 65);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, pContiguousNodes, 88);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, ownsContiguousNodes, 96);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unk61, 97);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, pQuantizedContiguousNodes, 120);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, ownsQuantizedContiguousNodes, 128);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unk81, 129);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, pSubtreeHeaders, 152);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, ownsSubtreeHeaders, 160);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unka1, 161);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, pLeafNodes, 184);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, ownsLeafNodes, 192);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unkc1, 193);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, numLeafNodes, 200);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unkcc, 204);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, pNodes, 224);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, ownsNodes, 232);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unke9, 233);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, numNodes, 240);
OFFSET_ASSERT(bulletOptimizedBvhData_tag, unkf4, 244);

#ifdef __cplusplus
extern "C" {
#endif
s64 bulletBvhBuildNode(bulletNodePool_tag *a0, s32 a1, s32 a2);
f32 bulletHitRecordSetBounds(bulletHitRecord_tag *a0, gameVec3Ref_tag *min, gameVec3Ref_tag *max, f32 margin);
#ifdef __cplusplus
}
#endif
