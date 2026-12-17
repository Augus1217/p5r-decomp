#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
class btOptimizedBvh
{
public:
    f32 m_AabbMinX; ///< 0x8
    f32 m_AabbMinY; ///< 0xC
    f32 m_AabbMinZ; ///< 0x10
    f32 m_AabbMinW; ///< 0x14
    f32 m_AabbMaxX; ///< 0x18
    f32 m_AabbMaxY; ///< 0x1C
    f32 m_AabbMaxZ; ///< 0x20
    f32 m_AabbMaxW; ///< 0x24
    f32 m_QuantizeX; ///< 0x28
    f32 m_QuantizeY; ///< 0x2C
    f32 m_QuantizeZ; ///< 0x30
    f32 m_QuantizeW; ///< 0x34
    s32 m_ContiguousNodeNum; ///< 0x38
    s32 m_Mode; ///< 0x3C
    u8 m_UseQuantization; ///< 0x40
    u8 m_unk41[7]; ///< 0x41
    s8 m_IsBuilt; ///< 0x48
    u8 m_unk49[7]; ///< 0x49
    s32 m_SubtreeHeaderNum; ///< 0x50
    u8 m_unk54[8]; ///< 0x54
    s32 m_QuantizedNodeCapacity; ///< 0x5C
    s32 m_QuantizedNodeNum; ///< 0x60
    u8 m_unk64[8]; ///< 0x64
    s32 m_NodeCount; ///< 0x6C
    s32 m_NodeCapacity; ///< 0x70
    u8 m_unk74[4]; ///< 0x74

    virtual ~btOptimizedBvh();
    virtual s64 btQuantizedBvh_serialize(s64 a0, s64 a1, char a2);
    virtual s64 calculateSerializeBufferSizeNew();
    virtual const char *serialize(s64 a0, s64 a1);
    virtual s64 deSerializeDouble(s64 a0);
    virtual s64 loadDoubleData(bulletOptimizedBvhDoubleData *a0);
    btOptimizedBvh();
    s64 serializeInPlace(void *a0, unsigned int a1, bool a2) const;
};
SIZE_ASSERT(btOptimizedBvh, 120);
OFFSET_ASSERT(btOptimizedBvh, m_AabbMinX, 8);
OFFSET_ASSERT(btOptimizedBvh, m_AabbMinY, 12);
OFFSET_ASSERT(btOptimizedBvh, m_AabbMinZ, 16);
OFFSET_ASSERT(btOptimizedBvh, m_AabbMinW, 20);
OFFSET_ASSERT(btOptimizedBvh, m_AabbMaxX, 24);
OFFSET_ASSERT(btOptimizedBvh, m_AabbMaxY, 28);
OFFSET_ASSERT(btOptimizedBvh, m_AabbMaxZ, 32);
OFFSET_ASSERT(btOptimizedBvh, m_AabbMaxW, 36);
OFFSET_ASSERT(btOptimizedBvh, m_QuantizeX, 40);
OFFSET_ASSERT(btOptimizedBvh, m_QuantizeY, 44);
OFFSET_ASSERT(btOptimizedBvh, m_QuantizeZ, 48);
OFFSET_ASSERT(btOptimizedBvh, m_QuantizeW, 52);
OFFSET_ASSERT(btOptimizedBvh, m_ContiguousNodeNum, 56);
OFFSET_ASSERT(btOptimizedBvh, m_Mode, 60);
OFFSET_ASSERT(btOptimizedBvh, m_UseQuantization, 64);
OFFSET_ASSERT(btOptimizedBvh, m_unk41, 65);
OFFSET_ASSERT(btOptimizedBvh, m_IsBuilt, 72);
OFFSET_ASSERT(btOptimizedBvh, m_unk49, 73);
OFFSET_ASSERT(btOptimizedBvh, m_SubtreeHeaderNum, 80);
OFFSET_ASSERT(btOptimizedBvh, m_unk54, 84);
OFFSET_ASSERT(btOptimizedBvh, m_QuantizedNodeCapacity, 92);
OFFSET_ASSERT(btOptimizedBvh, m_QuantizedNodeNum, 96);
OFFSET_ASSERT(btOptimizedBvh, m_unk64, 100);
OFFSET_ASSERT(btOptimizedBvh, m_NodeCount, 108);
OFFSET_ASSERT(btOptimizedBvh, m_NodeCapacity, 112);
OFFSET_ASSERT(btOptimizedBvh, m_unk74, 116);

class btQuantizedBvh
{
public:
    // layout unknown: no IDB struct
    ~btQuantizedBvh();
    s64 reportAabbOverlappingNodex(btNodeOverlapCallback *a0, btVector3 const&a1, btVector3 const&a2) const;
    bool serialize(void *a0, unsigned int a1, bool a2) const;
    s64 deSerializeDouble(btQuantizedBvhDoubleData &a0);
    const char *serialize(void *a0, btSerializer *a1) const;
    s32 calculateSerializeBufferSizeNew() const;
};

/// Size 0xD0.
typedef struct bulletBvhNodeQuery_tag
{
    u8 unk0[8]; ///< 0x0
    f32 aabbMinX; ///< 0x8
    f32 aabbMinY; ///< 0xC
    f32 aabbMinZ; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 aabbMaxX; ///< 0x18
    f32 aabbMaxY; ///< 0x1C
    f32 aabbMaxZ; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 dirX; ///< 0x28
    f32 dirY; ///< 0x2C
    f32 dirZ; ///< 0x30
    u8 unk34[8]; ///< 0x34
    s32 nodeIndex; ///< 0x3C
    u8 isLeaf; ///< 0x40
    u8 unk41[55]; ///< 0x41
    s64 pBvh; ///< 0x78
    u8 unk80[56]; ///< 0x80
    s64 pQuantizedNode; ///< 0xB8
    u8 unkc0[8]; ///< 0xC0
    s32 leafCount; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
} bulletBvhNodeQuery;
SIZE_ASSERT(bulletBvhNodeQuery, 208);
OFFSET_ASSERT(bulletBvhNodeQuery, unk0, 0);
OFFSET_ASSERT(bulletBvhNodeQuery, aabbMinX, 8);
OFFSET_ASSERT(bulletBvhNodeQuery, aabbMinY, 12);
OFFSET_ASSERT(bulletBvhNodeQuery, aabbMinZ, 16);
OFFSET_ASSERT(bulletBvhNodeQuery, unk14, 20);
OFFSET_ASSERT(bulletBvhNodeQuery, aabbMaxX, 24);
OFFSET_ASSERT(bulletBvhNodeQuery, aabbMaxY, 28);
OFFSET_ASSERT(bulletBvhNodeQuery, aabbMaxZ, 32);
OFFSET_ASSERT(bulletBvhNodeQuery, unk24, 36);
OFFSET_ASSERT(bulletBvhNodeQuery, dirX, 40);
OFFSET_ASSERT(bulletBvhNodeQuery, dirY, 44);
OFFSET_ASSERT(bulletBvhNodeQuery, dirZ, 48);
OFFSET_ASSERT(bulletBvhNodeQuery, unk34, 52);
OFFSET_ASSERT(bulletBvhNodeQuery, nodeIndex, 60);
OFFSET_ASSERT(bulletBvhNodeQuery, isLeaf, 64);
OFFSET_ASSERT(bulletBvhNodeQuery, unk41, 65);
OFFSET_ASSERT(bulletBvhNodeQuery, pBvh, 120);
OFFSET_ASSERT(bulletBvhNodeQuery, unk80, 128);
OFFSET_ASSERT(bulletBvhNodeQuery, pQuantizedNode, 184);
OFFSET_ASSERT(bulletBvhNodeQuery, unkc0, 192);
OFFSET_ASSERT(bulletBvhNodeQuery, leafCount, 200);
OFFSET_ASSERT(bulletBvhNodeQuery, unkcc, 204);

/// Size 0x8.
typedef struct bulletChildCallback_tag
{
    s64 pVtbl; ///< 0x0
} bulletChildCallback;
SIZE_ASSERT(bulletChildCallback, 8);
OFFSET_ASSERT(bulletChildCallback, pVtbl, 0);

/// Size 0x80.
typedef struct bulletChildList_tag
{
    u8 unk0[60]; ///< 0x0
    s32 childCount; ///< 0x3C
    u8 unk40[56]; ///< 0x40
    s64 pChildren; ///< 0x78
} bulletChildList;
SIZE_ASSERT(bulletChildList, 128);
OFFSET_ASSERT(bulletChildList, unk0, 0);
OFFSET_ASSERT(bulletChildList, childCount, 60);
OFFSET_ASSERT(bulletChildList, unk40, 64);
OFFSET_ASSERT(bulletChildList, pChildren, 120);

/// Size 0xE0.
typedef struct bulletIndexArray_tag
{
    bulletIndexArray *pSpare; ///< 0x0
    s8 isDirty; ///< 0x8
    u8 unk9[7]; ///< 0x9
    s32 prevSize; ///< 0x10
    u8 unk14[164]; ///< 0x14
    s64 pData; ///< 0xB8
    u8 unkc0[20]; ///< 0xC0
    s32 size; ///< 0xD4
    s32 capacity; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
} bulletIndexArray;
SIZE_ASSERT(bulletIndexArray, 224);
OFFSET_ASSERT(bulletIndexArray, pSpare, 0);
OFFSET_ASSERT(bulletIndexArray, isDirty, 8);
OFFSET_ASSERT(bulletIndexArray, unk9, 9);
OFFSET_ASSERT(bulletIndexArray, prevSize, 16);
OFFSET_ASSERT(bulletIndexArray, unk14, 20);
OFFSET_ASSERT(bulletIndexArray, pData, 184);
OFFSET_ASSERT(bulletIndexArray, unkc0, 192);
OFFSET_ASSERT(bulletIndexArray, size, 212);
OFFSET_ASSERT(bulletIndexArray, capacity, 216);
OFFSET_ASSERT(bulletIndexArray, unkdc, 220);

/// Size 0x90.
typedef struct bulletOptimizedBvhDoubleData_tag
{
    f64 aabbMinX; ///< 0x0
    f64 aabbMinY; ///< 0x8
    f64 aabbMinZ; ///< 0x10
    f64 aabbMinW; ///< 0x18
    f64 aabbMaxX; ///< 0x20
    f64 aabbMaxY; ///< 0x28
    f64 aabbMaxZ; ///< 0x30
    f64 aabbMaxW; ///< 0x38
    f64 quantX; ///< 0x40
    f64 quantY; ///< 0x48
    f64 quantZ; ///< 0x50
    f64 quantW; ///< 0x58
    s32 curNodeIndex; ///< 0x60
    s32 useQuantization; ///< 0x64
    s32 traversalMode; ///< 0x68
    s32 numContiguousNodes; ///< 0x6C
    s64 pSubtreeHeaders; ///< 0x70
    s64 pContiguousNodes; ///< 0x78
    s32 numSubtreeHeaders; ///< 0x80
    s32 numQuantizedNodes; ///< 0x84
    s64 pQuantizedNodes; ///< 0x88
} bulletOptimizedBvhDoubleData;
SIZE_ASSERT(bulletOptimizedBvhDoubleData, 144);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, aabbMinX, 0);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, aabbMinY, 8);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, aabbMinZ, 16);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, aabbMinW, 24);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, aabbMaxX, 32);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, aabbMaxY, 40);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, aabbMaxZ, 48);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, aabbMaxW, 56);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, quantX, 64);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, quantY, 72);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, quantZ, 80);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, quantW, 88);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, curNodeIndex, 96);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, useQuantization, 100);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, traversalMode, 104);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, numContiguousNodes, 108);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, pSubtreeHeaders, 112);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, pContiguousNodes, 120);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, numSubtreeHeaders, 128);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, numQuantizedNodes, 132);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData, pQuantizedNodes, 136);

/// Size 0xF0.
typedef struct bulletOptimizedBvh_tag
{
    s64 vptr; ///< 0x0
    u8 unk8[80]; ///< 0x8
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
    u8 unkc1[31]; ///< 0xC1
    s64 pNodes; ///< 0xE0
    u8 ownsNodes; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
} bulletOptimizedBvh;
SIZE_ASSERT(bulletOptimizedBvh, 240);
OFFSET_ASSERT(bulletOptimizedBvh, vptr, 0);
OFFSET_ASSERT(bulletOptimizedBvh, unk8, 8);
OFFSET_ASSERT(bulletOptimizedBvh, pContiguousNodes, 88);
OFFSET_ASSERT(bulletOptimizedBvh, ownsContiguousNodes, 96);
OFFSET_ASSERT(bulletOptimizedBvh, unk61, 97);
OFFSET_ASSERT(bulletOptimizedBvh, pQuantizedContiguousNodes, 120);
OFFSET_ASSERT(bulletOptimizedBvh, ownsQuantizedContiguousNodes, 128);
OFFSET_ASSERT(bulletOptimizedBvh, unk81, 129);
OFFSET_ASSERT(bulletOptimizedBvh, pSubtreeHeaders, 152);
OFFSET_ASSERT(bulletOptimizedBvh, ownsSubtreeHeaders, 160);
OFFSET_ASSERT(bulletOptimizedBvh, unka1, 161);
OFFSET_ASSERT(bulletOptimizedBvh, pLeafNodes, 184);
OFFSET_ASSERT(bulletOptimizedBvh, ownsLeafNodes, 192);
OFFSET_ASSERT(bulletOptimizedBvh, unkc1, 193);
OFFSET_ASSERT(bulletOptimizedBvh, pNodes, 224);
OFFSET_ASSERT(bulletOptimizedBvh, ownsNodes, 232);
OFFSET_ASSERT(bulletOptimizedBvh, unke9, 233);

/// Size 0xE8.
typedef struct bulletOverlapPairs_tag
{
    u8 unk0[184]; ///< 0x0
    s64 pPairs; ///< 0xB8
    u8 unkc0[20]; ///< 0xC0
    s32 pairCount; ///< 0xD4
    u8 unkd8[8]; ///< 0xD8
    s64 pPairIds; ///< 0xE0
} bulletOverlapPairs;
SIZE_ASSERT(bulletOverlapPairs, 232);
OFFSET_ASSERT(bulletOverlapPairs, unk0, 0);
OFFSET_ASSERT(bulletOverlapPairs, pPairs, 184);
OFFSET_ASSERT(bulletOverlapPairs, unkc0, 192);
OFFSET_ASSERT(bulletOverlapPairs, pairCount, 212);
OFFSET_ASSERT(bulletOverlapPairs, unkd8, 216);
OFFSET_ASSERT(bulletOverlapPairs, pPairIds, 224);

/// Size 0x8.
typedef struct bulletPairCallback_tag
{
    s64 vptr; ///< 0x0
} bulletPairCallback;
SIZE_ASSERT(bulletPairCallback, 8);
OFFSET_ASSERT(bulletPairCallback, vptr, 0);

/// Size 0x8.
typedef struct bulletQuantizedAabb_tag
{
    s16 quantZ; ///< 0x0
    s16 quantX; ///< 0x2
    s16 quantY; ///< 0x4
    u8 unk6[2]; ///< 0x6
} bulletQuantizedAabb;
SIZE_ASSERT(bulletQuantizedAabb, 8);
OFFSET_ASSERT(bulletQuantizedAabb, quantZ, 0);
OFFSET_ASSERT(bulletQuantizedAabb, quantX, 2);
OFFSET_ASSERT(bulletQuantizedAabb, quantY, 4);
OFFSET_ASSERT(bulletQuantizedAabb, unk6, 6);

/// Size 0x78.
typedef struct bulletQuantizedBvhCore_tag
{
    bulletQuantizedBvhCore *pSubtree; ///< 0x0
    s32 nodeCount; ///< 0x8
    s32 leafCount; ///< 0xC
    s32 subtreeCount; ///< 0x10
    s32 contiguousNodeCount; ///< 0x14
    s32 quantizedNodeCount; ///< 0x18
    s32 quantizedLeafCount; ///< 0x1C
    s32 traversalMode; ///< 0x20
    s32 curNodeIndex; ///< 0x24
    s32 escapeIndex; ///< 0x28
    s32 quantizedSubtreeCount; ///< 0x2C
    s32 subtreeEndIndex; ///< 0x30
    s32 leafStart; ///< 0x34
    s32 maxNodeFlags; ///< 0x38
    s32 leafEnd; ///< 0x3C
    u8 useQuantization; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s8 isBuilt; ///< 0x48
    u8 unk49[7]; ///< 0x49
    s32 leafNodeCount; ///< 0x50
    u8 unk54[8]; ///< 0x54
    s32 rootNodeIndex; ///< 0x5C
    s32 maxRootNodeIndex; ///< 0x60
    u8 unk64[8]; ///< 0x64
    s32 leafIndex; ///< 0x6C
    s32 maxLeafIndex; ///< 0x70
    u8 unk74[4]; ///< 0x74
} bulletQuantizedBvhCore;
SIZE_ASSERT(bulletQuantizedBvhCore, 120);
OFFSET_ASSERT(bulletQuantizedBvhCore, pSubtree, 0);
OFFSET_ASSERT(bulletQuantizedBvhCore, nodeCount, 8);
OFFSET_ASSERT(bulletQuantizedBvhCore, leafCount, 12);
OFFSET_ASSERT(bulletQuantizedBvhCore, subtreeCount, 16);
OFFSET_ASSERT(bulletQuantizedBvhCore, contiguousNodeCount, 20);
OFFSET_ASSERT(bulletQuantizedBvhCore, quantizedNodeCount, 24);
OFFSET_ASSERT(bulletQuantizedBvhCore, quantizedLeafCount, 28);
OFFSET_ASSERT(bulletQuantizedBvhCore, traversalMode, 32);
OFFSET_ASSERT(bulletQuantizedBvhCore, curNodeIndex, 36);
OFFSET_ASSERT(bulletQuantizedBvhCore, escapeIndex, 40);
OFFSET_ASSERT(bulletQuantizedBvhCore, quantizedSubtreeCount, 44);
OFFSET_ASSERT(bulletQuantizedBvhCore, subtreeEndIndex, 48);
OFFSET_ASSERT(bulletQuantizedBvhCore, leafStart, 52);
OFFSET_ASSERT(bulletQuantizedBvhCore, maxNodeFlags, 56);
OFFSET_ASSERT(bulletQuantizedBvhCore, leafEnd, 60);
OFFSET_ASSERT(bulletQuantizedBvhCore, useQuantization, 64);
OFFSET_ASSERT(bulletQuantizedBvhCore, unk41, 65);
OFFSET_ASSERT(bulletQuantizedBvhCore, isBuilt, 72);
OFFSET_ASSERT(bulletQuantizedBvhCore, unk49, 73);
OFFSET_ASSERT(bulletQuantizedBvhCore, leafNodeCount, 80);
OFFSET_ASSERT(bulletQuantizedBvhCore, unk54, 84);
OFFSET_ASSERT(bulletQuantizedBvhCore, rootNodeIndex, 92);
OFFSET_ASSERT(bulletQuantizedBvhCore, maxRootNodeIndex, 96);
OFFSET_ASSERT(bulletQuantizedBvhCore, unk64, 100);
OFFSET_ASSERT(bulletQuantizedBvhCore, leafIndex, 108);
OFFSET_ASSERT(bulletQuantizedBvhCore, maxLeafIndex, 112);
OFFSET_ASSERT(bulletQuantizedBvhCore, unk74, 116);

/// Size 0xC0.
typedef struct bulletQuantizedBvhCursor_tag
{
    u8 unk0[8]; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    u8 unk14[20]; ///< 0x14
    f32 scaleX; ///< 0x28
    f32 scaleY; ///< 0x2C
    f32 scaleZ; ///< 0x30
    u8 unk34[12]; ///< 0x34
    u8 isActive; ///< 0x40
    u8 unk41[55]; ///< 0x41
    s64 pNodes; ///< 0x78
    u8 unk80[56]; ///< 0x80
    s64 pBvh; ///< 0xB8
} bulletQuantizedBvhCursor;
SIZE_ASSERT(bulletQuantizedBvhCursor, 192);
OFFSET_ASSERT(bulletQuantizedBvhCursor, unk0, 0);
OFFSET_ASSERT(bulletQuantizedBvhCursor, posX, 8);
OFFSET_ASSERT(bulletQuantizedBvhCursor, posY, 12);
OFFSET_ASSERT(bulletQuantizedBvhCursor, posZ, 16);
OFFSET_ASSERT(bulletQuantizedBvhCursor, unk14, 20);
OFFSET_ASSERT(bulletQuantizedBvhCursor, scaleX, 40);
OFFSET_ASSERT(bulletQuantizedBvhCursor, scaleY, 44);
OFFSET_ASSERT(bulletQuantizedBvhCursor, scaleZ, 48);
OFFSET_ASSERT(bulletQuantizedBvhCursor, unk34, 52);
OFFSET_ASSERT(bulletQuantizedBvhCursor, isActive, 64);
OFFSET_ASSERT(bulletQuantizedBvhCursor, unk41, 65);
OFFSET_ASSERT(bulletQuantizedBvhCursor, pNodes, 120);
OFFSET_ASSERT(bulletQuantizedBvhCursor, unk80, 128);
OFFSET_ASSERT(bulletQuantizedBvhCursor, pBvh, 184);

/// Size 0xA0.
typedef struct bulletQuantizedBvhData_tag
{
    u8 unk0[8]; ///< 0x0
    f32 aabbMinX; ///< 0x8
    f32 aabbMinY; ///< 0xC
    f32 aabbMinZ; ///< 0x10
    u8 unk14[20]; ///< 0x14
    f32 aabbMaxX; ///< 0x28
    f32 aabbMaxY; ///< 0x2C
    f32 aabbMaxZ; ///< 0x30
    u8 unk34[12]; ///< 0x34
    u8 useQuantization; ///< 0x40
    u8 unk41[23]; ///< 0x41
    s64 pNodes; ///< 0x58
    u8 unk60[56]; ///< 0x60
    s64 pQuantizedNodes; ///< 0x98
} bulletQuantizedBvhData;
SIZE_ASSERT(bulletQuantizedBvhData, 160);
OFFSET_ASSERT(bulletQuantizedBvhData, unk0, 0);
OFFSET_ASSERT(bulletQuantizedBvhData, aabbMinX, 8);
OFFSET_ASSERT(bulletQuantizedBvhData, aabbMinY, 12);
OFFSET_ASSERT(bulletQuantizedBvhData, aabbMinZ, 16);
OFFSET_ASSERT(bulletQuantizedBvhData, unk14, 20);
OFFSET_ASSERT(bulletQuantizedBvhData, aabbMaxX, 40);
OFFSET_ASSERT(bulletQuantizedBvhData, aabbMaxY, 44);
OFFSET_ASSERT(bulletQuantizedBvhData, aabbMaxZ, 48);
OFFSET_ASSERT(bulletQuantizedBvhData, unk34, 52);
OFFSET_ASSERT(bulletQuantizedBvhData, useQuantization, 64);
OFFSET_ASSERT(bulletQuantizedBvhData, unk41, 65);
OFFSET_ASSERT(bulletQuantizedBvhData, pNodes, 88);
OFFSET_ASSERT(bulletQuantizedBvhData, unk60, 96);
OFFSET_ASSERT(bulletQuantizedBvhData, pQuantizedNodes, 152);

/// Size 0x60.
typedef struct bulletQuantizedBvhDoubleData_tag
{
    s32 aabbMinX; ///< 0x0
    s32 aabbMinY; ///< 0x4
    s32 aabbMinZ; ///< 0x8
    s32 aabbMaxX; ///< 0xC
    s32 aabbMaxY; ///< 0x10
    s32 aabbMaxZ; ///< 0x14
    s32 quantizeX; ///< 0x18
    s32 quantizeY; ///< 0x1C
    s32 quantizeZ; ///< 0x20
    s32 curNodeIndex; ///< 0x24
    s32 numContiguousLeafNodes; ///< 0x28
    s32 numQuantizedContiguousNodes; ///< 0x2C
    s32 traversalMode; ///< 0x30
    s32 useQuantization; ///< 0x34
    s32 numSubTreeHeaders; ///< 0x38
    s32 nodeFlags; ///< 0x3C
    s64 pContiguousNodes; ///< 0x40
    s64 pQuantizedContiguousNodes; ///< 0x48
    s64 pSubTreeInfo; ///< 0x50
    s32 leafNodeCount; ///< 0x58
    s32 rootNodeIndex; ///< 0x5C
} bulletQuantizedBvhDoubleData;
SIZE_ASSERT(bulletQuantizedBvhDoubleData, 96);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, aabbMinX, 0);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, aabbMinY, 4);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, aabbMinZ, 8);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, aabbMaxX, 12);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, aabbMaxY, 16);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, aabbMaxZ, 20);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, quantizeX, 24);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, quantizeY, 28);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, quantizeZ, 32);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, curNodeIndex, 36);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, numContiguousLeafNodes, 40);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, numQuantizedContiguousNodes, 44);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, traversalMode, 48);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, useQuantization, 52);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, numSubTreeHeaders, 56);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, nodeFlags, 60);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, pContiguousNodes, 64);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, pQuantizedContiguousNodes, 72);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, pSubTreeInfo, 80);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, leafNodeCount, 88);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData, rootNodeIndex, 92);

/// Size 0xE8.
typedef struct bulletQuantizedBvhSerializeWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 aabbMinX; ///< 0x8
    s32 aabbMinY; ///< 0xC
    s32 aabbMinZ; ///< 0x10
    s32 aabbMaxX; ///< 0x14
    s32 aabbMaxY; ///< 0x18
    s32 aabbMaxZ; ///< 0x1C
    s32 quantizeX; ///< 0x20
    s32 quantizeY; ///< 0x24
    s32 quantizeZ; ///< 0x28
    s32 curNodeIndex; ///< 0x2C
    s32 numContiguousLeafNodes; ///< 0x30
    s32 numQuantizedContiguousNodes; ///< 0x34
    u8 unk38[4]; ///< 0x38
    s32 traversalMode; ///< 0x3C
    u8 useQuantization; ///< 0x40
    u8 unk41[43]; ///< 0x41
    s32 numSubTreeHeaders; ///< 0x6C
    u8 unk70[8]; ///< 0x70
    s64 pContiguousNodes; ///< 0x78
    u8 unk80[44]; ///< 0x80
    s32 hasQuantizedNodes; ///< 0xAC
    u8 unkb0[8]; ///< 0xB0
    s64 pQuantizedContiguousNodes; ///< 0xB8
    u8 unkc0[8]; ///< 0xC0
    s32 leafNodeCount; ///< 0xC8
    u8 unkcc[8]; ///< 0xCC
    s32 hasSubTrees; ///< 0xD4
    u8 unkd8[8]; ///< 0xD8
    s64 pSubTreeInfo; ///< 0xE0
} bulletQuantizedBvhSerializeWork;
SIZE_ASSERT(bulletQuantizedBvhSerializeWork, 232);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, unk0, 0);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, aabbMinX, 8);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, aabbMinY, 12);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, aabbMinZ, 16);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, aabbMaxX, 20);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, aabbMaxY, 24);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, aabbMaxZ, 28);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, quantizeX, 32);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, quantizeY, 36);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, quantizeZ, 40);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, curNodeIndex, 44);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, numContiguousLeafNodes, 48);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, numQuantizedContiguousNodes, 52);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, unk38, 56);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, traversalMode, 60);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, useQuantization, 64);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, unk41, 65);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, numSubTreeHeaders, 108);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, unk70, 112);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, pContiguousNodes, 120);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, unk80, 128);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, hasQuantizedNodes, 172);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, unkb0, 176);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, pQuantizedContiguousNodes, 184);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, unkc0, 192);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, leafNodeCount, 200);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, unkcc, 204);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, hasSubTrees, 212);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, unkd8, 216);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork, pSubTreeInfo, 224);

/// Size 0x8.
typedef struct bulletQuantizedNode_tag
{
    s16 quantZ; ///< 0x0
    s16 quantX; ///< 0x2
    s16 quantY; ///< 0x4
    s16 escapeIndex; ///< 0x6
} bulletQuantizedNode;
SIZE_ASSERT(bulletQuantizedNode, 8);
OFFSET_ASSERT(bulletQuantizedNode, quantZ, 0);
OFFSET_ASSERT(bulletQuantizedNode, quantX, 2);
OFFSET_ASSERT(bulletQuantizedNode, quantY, 4);
OFFSET_ASSERT(bulletQuantizedNode, escapeIndex, 6);

/// Size 0x8.
typedef struct bulletRayCallback_tag
{
    s64 pVtable; ///< 0x0
} bulletRayCallback;
SIZE_ASSERT(bulletRayCallback, 8);
OFFSET_ASSERT(bulletRayCallback, pVtable, 0);

/// Size 0xC0.
typedef struct bulletRaycastState_tag
{
    f32 startFraction; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 rayOriginX; ///< 0x8
    f32 rayOriginY; ///< 0xC
    f32 rayOriginZ; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 rayDirX; ///< 0x18
    f32 rayDirY; ///< 0x1C
    f32 rayDirZ; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 hitPointX; ///< 0x28
    f32 hitPointY; ///< 0x2C
    f32 hitPointZ; ///< 0x30
    u8 unk34[132]; ///< 0x34
    s64 pTriangles; ///< 0xB8
} bulletRaycastState;
SIZE_ASSERT(bulletRaycastState, 192);
OFFSET_ASSERT(bulletRaycastState, startFraction, 0);
OFFSET_ASSERT(bulletRaycastState, unk4, 4);
OFFSET_ASSERT(bulletRaycastState, rayOriginX, 8);
OFFSET_ASSERT(bulletRaycastState, rayOriginY, 12);
OFFSET_ASSERT(bulletRaycastState, rayOriginZ, 16);
OFFSET_ASSERT(bulletRaycastState, unk14, 20);
OFFSET_ASSERT(bulletRaycastState, rayDirX, 24);
OFFSET_ASSERT(bulletRaycastState, rayDirY, 28);
OFFSET_ASSERT(bulletRaycastState, rayDirZ, 32);
OFFSET_ASSERT(bulletRaycastState, unk24, 36);
OFFSET_ASSERT(bulletRaycastState, hitPointX, 40);
OFFSET_ASSERT(bulletRaycastState, hitPointY, 44);
OFFSET_ASSERT(bulletRaycastState, hitPointZ, 48);
OFFSET_ASSERT(bulletRaycastState, unk34, 52);
OFFSET_ASSERT(bulletRaycastState, pTriangles, 184);

/// Size 0x8.
typedef struct bulletTraverseCallback_tag
{
    s64 pVtable; ///< 0x0
} bulletTraverseCallback;
SIZE_ASSERT(bulletTraverseCallback, 8);
OFFSET_ASSERT(bulletTraverseCallback, pVtable, 0);

/// Size 0x48.
typedef struct bulletUpdateState_tag
{
    u8 unk0[60]; ///< 0x0
    s32 count; ///< 0x3C
    u8 enabled; ///< 0x40
    u8 unk41[7]; ///< 0x41
} bulletUpdateState;
SIZE_ASSERT(bulletUpdateState, 72);
OFFSET_ASSERT(bulletUpdateState, unk0, 0);
OFFSET_ASSERT(bulletUpdateState, count, 60);
OFFSET_ASSERT(bulletUpdateState, enabled, 64);
OFFSET_ASSERT(bulletUpdateState, unk41, 65);

/// Size 0x10.
typedef struct needleBlendColor_tag
{
    u8 unk0[4]; ///< 0x0
    f32 colorR; ///< 0x4
    f32 colorG; ///< 0x8
    f32 colorB; ///< 0xC
} needleBlendColor;
SIZE_ASSERT(needleBlendColor, 16);
OFFSET_ASSERT(needleBlendColor, unk0, 0);
OFFSET_ASSERT(needleBlendColor, colorR, 4);
OFFSET_ASSERT(needleBlendColor, colorG, 8);
OFFSET_ASSERT(needleBlendColor, colorB, 12);

extern "C" {
s64 bulletBvhSplitAxis(bulletQuantizedBvhData *a0, s32 begin, s32 end);
s64 bulletBvhPartition(bulletQuantizedBvhData *a0, s32 a1, s32 a2, s32 a3);
s64 bulletBvhNodeMergeAabb(bulletQuantizedBvhCursor *a0, s32 nodeIndex, needleBlendColor *min, needleBlendColor *max);
s64 bulletIndexArrayAppendNode(bulletIndexArray *a0, s32 nodeIndex, s32 childIndex);
s64 bulletOverlapPairsReport(bulletOverlapPairs *a0, bulletPairCallback *callback, bulletQuantizedAabb *aabbMin, bulletQuantizedAabb *aabbMax);
s64 bulletTraverseAabbOverlap(s64 a1, bulletQuantizedNode *node, bulletTraverseCallback *callback, bulletQuantizedAabb *aabbMin, bulletQuantizedAabb *aabbMax);
s64 bulletChildListCastRay(bulletChildList *a0, bulletChildCallback *a1, gameVec3Ref *a2, gameVec3Ref *a3, gameVec3Ref *a4, gameVec3Ref *a5);
u64 bulletRaycastStateTraverse(bulletRaycastState *a0, bulletRayCallback *a1, gameVec3Ref *a2, gameVec3Ref *a3, gameVec3Ref *a4, gameVec3Ref *a5, s32 a6, s32 a7);
u64 bulletRayReportOverlap(bulletUpdateState *a0, s64 callback, f32 *rayFrom, f32 *rayTo);
u64 bulletConvexReportOverlap(bulletUpdateState *a0, s64 callback, f32 *from, f32 *to, f32 *aabbMin, f32 *aabbMax);
}
