#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct bulletHitRecord_tag
{
    u8 unk0[8]; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    s32 countA; ///< 0x14
    f32 dirX; ///< 0x18
    f32 dirY; ///< 0x1C
    f32 dirZ; ///< 0x20
    s32 countB; ///< 0x24
    f32 scaleX; ///< 0x28
    f32 scaleY; ///< 0x2C
    f32 scaleZ; ///< 0x30
    s32 countC; ///< 0x34
    u8 unk38[8]; ///< 0x38
    u8 hit; ///< 0x40
    u8 unk41[7]; ///< 0x41
} bulletHitRecord;
SIZE_ASSERT(bulletHitRecord, 72);
OFFSET_ASSERT(bulletHitRecord, unk0, 0);
OFFSET_ASSERT(bulletHitRecord, posX, 8);
OFFSET_ASSERT(bulletHitRecord, posY, 12);
OFFSET_ASSERT(bulletHitRecord, posZ, 16);
OFFSET_ASSERT(bulletHitRecord, countA, 20);
OFFSET_ASSERT(bulletHitRecord, dirX, 24);
OFFSET_ASSERT(bulletHitRecord, dirY, 28);
OFFSET_ASSERT(bulletHitRecord, dirZ, 32);
OFFSET_ASSERT(bulletHitRecord, countB, 36);
OFFSET_ASSERT(bulletHitRecord, scaleX, 40);
OFFSET_ASSERT(bulletHitRecord, scaleY, 44);
OFFSET_ASSERT(bulletHitRecord, scaleZ, 48);
OFFSET_ASSERT(bulletHitRecord, countC, 52);
OFFSET_ASSERT(bulletHitRecord, unk38, 56);
OFFSET_ASSERT(bulletHitRecord, hit, 64);
OFFSET_ASSERT(bulletHitRecord, unk41, 65);

/// Size 0xC0.
typedef struct bulletNodePool_tag
{
    u8 unk0[8]; ///< 0x0
    f32 minY; ///< 0x8
    f32 minX; ///< 0xC
    f32 minZ; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 maxY; ///< 0x18
    f32 maxX; ///< 0x1C
    f32 maxZ; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 cellScaleX; ///< 0x28
    f32 cellScaleY; ///< 0x2C
    f32 cellScaleZ; ///< 0x30
    u8 unk34[8]; ///< 0x34
    s32 nodeCount; ///< 0x3C
    u8 isDirty; ///< 0x40
    u8 unk41[23]; ///< 0x41
    s64 pNodes; ///< 0x58
    u8 unk60[24]; ///< 0x60
    s64 pNodeInfo; ///< 0x78
    u8 unk80[24]; ///< 0x80
    s64 pNodeIndex; ///< 0x98
    u8 unka0[24]; ///< 0xA0
    s64 pNodeAabb; ///< 0xB8
} bulletNodePool;
SIZE_ASSERT(bulletNodePool, 192);
OFFSET_ASSERT(bulletNodePool, unk0, 0);
OFFSET_ASSERT(bulletNodePool, minY, 8);
OFFSET_ASSERT(bulletNodePool, minX, 12);
OFFSET_ASSERT(bulletNodePool, minZ, 16);
OFFSET_ASSERT(bulletNodePool, unk14, 20);
OFFSET_ASSERT(bulletNodePool, maxY, 24);
OFFSET_ASSERT(bulletNodePool, maxX, 28);
OFFSET_ASSERT(bulletNodePool, maxZ, 32);
OFFSET_ASSERT(bulletNodePool, unk24, 36);
OFFSET_ASSERT(bulletNodePool, cellScaleX, 40);
OFFSET_ASSERT(bulletNodePool, cellScaleY, 44);
OFFSET_ASSERT(bulletNodePool, cellScaleZ, 48);
OFFSET_ASSERT(bulletNodePool, unk34, 52);
OFFSET_ASSERT(bulletNodePool, nodeCount, 60);
OFFSET_ASSERT(bulletNodePool, isDirty, 64);
OFFSET_ASSERT(bulletNodePool, unk41, 65);
OFFSET_ASSERT(bulletNodePool, pNodes, 88);
OFFSET_ASSERT(bulletNodePool, unk60, 96);
OFFSET_ASSERT(bulletNodePool, pNodeInfo, 120);
OFFSET_ASSERT(bulletNodePool, unk80, 128);
OFFSET_ASSERT(bulletNodePool, pNodeIndex, 152);
OFFSET_ASSERT(bulletNodePool, unka0, 160);
OFFSET_ASSERT(bulletNodePool, pNodeAabb, 184);

/// Size 0xF8.
typedef struct bulletOptimizedBvhData_tag
{
    s64 vptr; ///< 0x0
    s64 aabbMinXY; ///< 0x8
    s64 aabbMinZ; ///< 0x10
    s64 aabbMaxXY; ///< 0x18
    s64 aabbMaxZ; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s32 maxNodes; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    u8 useQuantization; ///< 0x40
    u8 unk41[23]; ///< 0x41
    s64 pContiguousNodes; ///< 0x58
    u8 ownsContiguousNodes; ///< 0x60
    u8 unk61[23]; ///< 0x61
    s64 pQuantizedContiguousNodes; ///< 0x78
    u8 ownsQuantizedContiguousNodes; ///< 0x80
    u8 unk81[23]; ///< 0x81
    s64 pSubtreeHeaders; ///< 0x98
    u8 ownsSubtreeHeaders; ///< 0xA0
    u8 unka1[23]; ///< 0xA1
    s64 pLeafNodes; ///< 0xB8
    u8 ownsLeafNodes; ///< 0xC0
    u8 unkc1[7]; ///< 0xC1
    s32 numLeafNodes; ///< 0xC8
    u8 unkcc[20]; ///< 0xCC
    s64 pNodes; ///< 0xE0
    u8 ownsNodes; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
    s32 numNodes; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
} bulletOptimizedBvhData;
SIZE_ASSERT(bulletOptimizedBvhData, 248);
OFFSET_ASSERT(bulletOptimizedBvhData, vptr, 0);
OFFSET_ASSERT(bulletOptimizedBvhData, aabbMinXY, 8);
OFFSET_ASSERT(bulletOptimizedBvhData, aabbMinZ, 16);
OFFSET_ASSERT(bulletOptimizedBvhData, aabbMaxXY, 24);
OFFSET_ASSERT(bulletOptimizedBvhData, aabbMaxZ, 32);
OFFSET_ASSERT(bulletOptimizedBvhData, unk28, 40);
OFFSET_ASSERT(bulletOptimizedBvhData, maxNodes, 56);
OFFSET_ASSERT(bulletOptimizedBvhData, unk3c, 60);
OFFSET_ASSERT(bulletOptimizedBvhData, useQuantization, 64);
OFFSET_ASSERT(bulletOptimizedBvhData, unk41, 65);
OFFSET_ASSERT(bulletOptimizedBvhData, pContiguousNodes, 88);
OFFSET_ASSERT(bulletOptimizedBvhData, ownsContiguousNodes, 96);
OFFSET_ASSERT(bulletOptimizedBvhData, unk61, 97);
OFFSET_ASSERT(bulletOptimizedBvhData, pQuantizedContiguousNodes, 120);
OFFSET_ASSERT(bulletOptimizedBvhData, ownsQuantizedContiguousNodes, 128);
OFFSET_ASSERT(bulletOptimizedBvhData, unk81, 129);
OFFSET_ASSERT(bulletOptimizedBvhData, pSubtreeHeaders, 152);
OFFSET_ASSERT(bulletOptimizedBvhData, ownsSubtreeHeaders, 160);
OFFSET_ASSERT(bulletOptimizedBvhData, unka1, 161);
OFFSET_ASSERT(bulletOptimizedBvhData, pLeafNodes, 184);
OFFSET_ASSERT(bulletOptimizedBvhData, ownsLeafNodes, 192);
OFFSET_ASSERT(bulletOptimizedBvhData, unkc1, 193);
OFFSET_ASSERT(bulletOptimizedBvhData, numLeafNodes, 200);
OFFSET_ASSERT(bulletOptimizedBvhData, unkcc, 204);
OFFSET_ASSERT(bulletOptimizedBvhData, pNodes, 224);
OFFSET_ASSERT(bulletOptimizedBvhData, ownsNodes, 232);
OFFSET_ASSERT(bulletOptimizedBvhData, unke9, 233);
OFFSET_ASSERT(bulletOptimizedBvhData, numNodes, 240);
OFFSET_ASSERT(bulletOptimizedBvhData, unkf4, 244);

#ifdef __cplusplus
extern "C" {
#endif
s64 bulletBvhBuildNode(bulletNodePool *a0, s32 a1, s32 a2);
f32 bulletHitRecordSetBounds(bulletHitRecord *a0, gameVec3Ref *min, gameVec3Ref *max, f32 margin);
#ifdef __cplusplus
}
#endif
