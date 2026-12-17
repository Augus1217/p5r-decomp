#pragma once

#include "types.h"
#include "forward.h"

struct btOptimizedBvh_fields
{
    f32 m_AabbMinX;
    f32 m_AabbMinY;
    f32 m_AabbMinZ;
    f32 m_AabbMinW;
    f32 m_AabbMaxX;
    f32 m_AabbMaxY;
    f32 m_AabbMaxZ;
    f32 m_AabbMaxW;
    f32 m_QuantizeX;
    f32 m_QuantizeY;
    f32 m_QuantizeZ;
    f32 m_QuantizeW;
    u8 m_unk38[4];
    s32 m_Mode;
    u8 m_UseQuantization;
    u8 m_unk41[43];
    s32 m_NodeCount;
    s32 m_NodeCapacity;
    u8 m_unk74[4];
};
SIZE_ASSERT(btOptimizedBvh_fields, 112);
OFFSET_ASSERT(btOptimizedBvh_fields, m_AabbMinX, 0);
OFFSET_ASSERT(btOptimizedBvh_fields, m_AabbMinY, 4);
OFFSET_ASSERT(btOptimizedBvh_fields, m_AabbMinZ, 8);
OFFSET_ASSERT(btOptimizedBvh_fields, m_AabbMinW, 12);
OFFSET_ASSERT(btOptimizedBvh_fields, m_AabbMaxX, 16);
OFFSET_ASSERT(btOptimizedBvh_fields, m_AabbMaxY, 20);
OFFSET_ASSERT(btOptimizedBvh_fields, m_AabbMaxZ, 24);
OFFSET_ASSERT(btOptimizedBvh_fields, m_AabbMaxW, 28);
OFFSET_ASSERT(btOptimizedBvh_fields, m_QuantizeX, 32);
OFFSET_ASSERT(btOptimizedBvh_fields, m_QuantizeY, 36);
OFFSET_ASSERT(btOptimizedBvh_fields, m_QuantizeZ, 40);
OFFSET_ASSERT(btOptimizedBvh_fields, m_QuantizeW, 44);
OFFSET_ASSERT(btOptimizedBvh_fields, m_unk38, 48);
OFFSET_ASSERT(btOptimizedBvh_fields, m_Mode, 52);
OFFSET_ASSERT(btOptimizedBvh_fields, m_UseQuantization, 56);
OFFSET_ASSERT(btOptimizedBvh_fields, m_unk41, 57);
OFFSET_ASSERT(btOptimizedBvh_fields, m_NodeCount, 100);
OFFSET_ASSERT(btOptimizedBvh_fields, m_NodeCapacity, 104);
OFFSET_ASSERT(btOptimizedBvh_fields, m_unk74, 108);

struct btOptimizedBvh
{
    btOptimizedBvh_fields fields;
    virtual s64 loadDoubleData(bulletOptimizedBvhDoubleData_tag*a0);
    btOptimizedBvh();
    virtual ~btOptimizedBvh();
    s64 serializeInPlace(void*a0, unsigned int a1, bool a2) const;
};
SIZE_ASSERT(btOptimizedBvh, 120);
OFFSET_ASSERT(btOptimizedBvh, fields, 8);

struct btOptimizedBvh_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*btQuantizedBvh_serialize)(s64, s64, char);
    s64(*calculateSerializeBufferSizeNew)(void);
    const char *(*vf4)(s64, s64);
    s64(*deSerializeDouble)(s64);
    s64(*vf6)(s64);
};
SIZE_ASSERT(btOptimizedBvh_vtbl, 56);
OFFSET_ASSERT(btOptimizedBvh_vtbl, dtor, 0);
OFFSET_ASSERT(btOptimizedBvh_vtbl, dtor_del, 8);
OFFSET_ASSERT(btOptimizedBvh_vtbl, btQuantizedBvh_serialize, 16);
OFFSET_ASSERT(btOptimizedBvh_vtbl, calculateSerializeBufferSizeNew, 24);
OFFSET_ASSERT(btOptimizedBvh_vtbl, vf4, 32);
OFFSET_ASSERT(btOptimizedBvh_vtbl, deSerializeDouble, 40);
OFFSET_ASSERT(btOptimizedBvh_vtbl, vf6, 48);

struct btQuantizedBvh
{
    // layout unknown: no IDB struct
    ~btQuantizedBvh();
    s64 reportAabbOverlappingNodex(btNodeOverlapCallback*a0, btVector3 const&a1, btVector3 const&a2) const;
    bool serialize(void*a0, unsigned int a1, bool a2) const;
    s64 deSerializeDouble(btQuantizedBvhDoubleData&a0);
    const char *serialize(void*a0, btSerializer*a1) const;
    s32 calculateSerializeBufferSizeNew() const;
};

struct bulletBvhNodeQuery_tag
{
    u8 unk0[8];
    f32 aabbMinX;
    f32 aabbMinY;
    f32 aabbMinZ;
    u8 unk14[4];
    f32 aabbMaxX;
    f32 aabbMaxY;
    f32 aabbMaxZ;
    u8 unk24[4];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unk34[8];
    s32 nodeIndex;
    u8 isLeaf;
    u8 unk41[55];
    s64 pBvh;
    u8 unk80[56];
    s64 pQuantizedNode;
    u8 unkc0[8];
    s32 leafCount;
    u8 unkcc[4];
};
SIZE_ASSERT(bulletBvhNodeQuery_tag, 208);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, unk0, 0);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, aabbMinX, 8);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, aabbMinY, 12);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, aabbMinZ, 16);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, unk14, 20);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, aabbMaxX, 24);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, aabbMaxY, 28);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, aabbMaxZ, 32);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, unk24, 36);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, dirX, 40);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, dirY, 44);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, dirZ, 48);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, unk34, 52);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, nodeIndex, 60);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, isLeaf, 64);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, unk41, 65);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, pBvh, 120);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, unk80, 128);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, pQuantizedNode, 184);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, unkc0, 192);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, leafCount, 200);
OFFSET_ASSERT(bulletBvhNodeQuery_tag, unkcc, 204);

struct bulletChildCallback_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(bulletChildCallback_tag, 8);
OFFSET_ASSERT(bulletChildCallback_tag, pVtbl, 0);

struct bulletChildList_tag
{
    u8 unk0[60];
    s32 childCount;
    u8 unk40[56];
    s64 pChildren;
};
SIZE_ASSERT(bulletChildList_tag, 128);
OFFSET_ASSERT(bulletChildList_tag, unk0, 0);
OFFSET_ASSERT(bulletChildList_tag, childCount, 60);
OFFSET_ASSERT(bulletChildList_tag, unk40, 64);
OFFSET_ASSERT(bulletChildList_tag, pChildren, 120);

struct bulletIndexArray_tag
{
    u8 unk0[184];
    s64 pData;
    u8 unkc0[20];
    s32 size;
    s32 capacity;
    u8 unkdc[4];
};
SIZE_ASSERT(bulletIndexArray_tag, 224);
OFFSET_ASSERT(bulletIndexArray_tag, unk0, 0);
OFFSET_ASSERT(bulletIndexArray_tag, pData, 184);
OFFSET_ASSERT(bulletIndexArray_tag, unkc0, 192);
OFFSET_ASSERT(bulletIndexArray_tag, size, 212);
OFFSET_ASSERT(bulletIndexArray_tag, capacity, 216);
OFFSET_ASSERT(bulletIndexArray_tag, unkdc, 220);

struct bulletOptimizedBvhDoubleData_tag
{
    f64 aabbMinX;
    f64 aabbMinY;
    f64 aabbMinZ;
    f64 aabbMinW;
    f64 aabbMaxX;
    f64 aabbMaxY;
    f64 aabbMaxZ;
    f64 aabbMaxW;
    f64 quantX;
    f64 quantY;
    f64 quantZ;
    f64 quantW;
    s32 curNodeIndex;
    s32 useQuantization;
    s32 traversalMode;
    s32 numContiguousNodes;
    s64 pSubtreeHeaders;
    s64 pContiguousNodes;
    s32 numSubtreeHeaders;
    s32 numQuantizedNodes;
    s64 pQuantizedNodes;
};
SIZE_ASSERT(bulletOptimizedBvhDoubleData_tag, 144);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, aabbMinX, 0);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, aabbMinY, 8);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, aabbMinZ, 16);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, aabbMinW, 24);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, aabbMaxX, 32);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, aabbMaxY, 40);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, aabbMaxZ, 48);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, aabbMaxW, 56);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, quantX, 64);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, quantY, 72);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, quantZ, 80);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, quantW, 88);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, curNodeIndex, 96);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, useQuantization, 100);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, traversalMode, 104);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, numContiguousNodes, 108);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, pSubtreeHeaders, 112);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, pContiguousNodes, 120);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, numSubtreeHeaders, 128);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, numQuantizedNodes, 132);
OFFSET_ASSERT(bulletOptimizedBvhDoubleData_tag, pQuantizedNodes, 136);

struct bulletOptimizedBvh_tag
{
    s64 vptr;
    u8 unk8[80];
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
    u8 unkc1[31];
    s64 pNodes;
    u8 ownsNodes;
    u8 unke9[7];
};
SIZE_ASSERT(bulletOptimizedBvh_tag, 240);
OFFSET_ASSERT(bulletOptimizedBvh_tag, vptr, 0);
OFFSET_ASSERT(bulletOptimizedBvh_tag, unk8, 8);
OFFSET_ASSERT(bulletOptimizedBvh_tag, pContiguousNodes, 88);
OFFSET_ASSERT(bulletOptimizedBvh_tag, ownsContiguousNodes, 96);
OFFSET_ASSERT(bulletOptimizedBvh_tag, unk61, 97);
OFFSET_ASSERT(bulletOptimizedBvh_tag, pQuantizedContiguousNodes, 120);
OFFSET_ASSERT(bulletOptimizedBvh_tag, ownsQuantizedContiguousNodes, 128);
OFFSET_ASSERT(bulletOptimizedBvh_tag, unk81, 129);
OFFSET_ASSERT(bulletOptimizedBvh_tag, pSubtreeHeaders, 152);
OFFSET_ASSERT(bulletOptimizedBvh_tag, ownsSubtreeHeaders, 160);
OFFSET_ASSERT(bulletOptimizedBvh_tag, unka1, 161);
OFFSET_ASSERT(bulletOptimizedBvh_tag, pLeafNodes, 184);
OFFSET_ASSERT(bulletOptimizedBvh_tag, ownsLeafNodes, 192);
OFFSET_ASSERT(bulletOptimizedBvh_tag, unkc1, 193);
OFFSET_ASSERT(bulletOptimizedBvh_tag, pNodes, 224);
OFFSET_ASSERT(bulletOptimizedBvh_tag, ownsNodes, 232);
OFFSET_ASSERT(bulletOptimizedBvh_tag, unke9, 233);

struct bulletOverlapPairs_tag
{
    u8 unk0[184];
    s64 pPairs;
    u8 unkc0[20];
    s32 pairCount;
    u8 unkd8[8];
    s64 pPairIds;
};
SIZE_ASSERT(bulletOverlapPairs_tag, 232);
OFFSET_ASSERT(bulletOverlapPairs_tag, unk0, 0);
OFFSET_ASSERT(bulletOverlapPairs_tag, pPairs, 184);
OFFSET_ASSERT(bulletOverlapPairs_tag, unkc0, 192);
OFFSET_ASSERT(bulletOverlapPairs_tag, pairCount, 212);
OFFSET_ASSERT(bulletOverlapPairs_tag, unkd8, 216);
OFFSET_ASSERT(bulletOverlapPairs_tag, pPairIds, 224);

struct bulletPairCallback_tag
{
    s64 vptr;
};
SIZE_ASSERT(bulletPairCallback_tag, 8);
OFFSET_ASSERT(bulletPairCallback_tag, vptr, 0);

struct bulletQuantizedAabb_tag
{
    u8 unk0[2];
    s16 quantX;
    s16 quantY;
    u8 unk6[2];
};
SIZE_ASSERT(bulletQuantizedAabb_tag, 8);
OFFSET_ASSERT(bulletQuantizedAabb_tag, unk0, 0);
OFFSET_ASSERT(bulletQuantizedAabb_tag, quantX, 2);
OFFSET_ASSERT(bulletQuantizedAabb_tag, quantY, 4);
OFFSET_ASSERT(bulletQuantizedAabb_tag, unk6, 6);

struct bulletQuantizedBvhCore_tag
{
    u8 unk0[8];
    s32 nodeCount;
    s32 leafCount;
    s32 subtreeCount;
    s32 contiguousNodeCount;
    s32 quantizedNodeCount;
    s32 quantizedLeafCount;
    s32 traversalMode;
    s32 curNodeIndex;
    s32 escapeIndex;
    s32 quantizedSubtreeCount;
    s32 subtreeEndIndex;
    s32 leafStart;
    u8 unk38[4];
    s32 leafEnd;
    u8 useQuantization;
    u8 unk41[43];
    s32 leafIndex;
    s32 maxLeafIndex;
    u8 unk74[4];
};
SIZE_ASSERT(bulletQuantizedBvhCore_tag, 120);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, unk0, 0);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, nodeCount, 8);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, leafCount, 12);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, subtreeCount, 16);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, contiguousNodeCount, 20);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, quantizedNodeCount, 24);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, quantizedLeafCount, 28);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, traversalMode, 32);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, curNodeIndex, 36);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, escapeIndex, 40);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, quantizedSubtreeCount, 44);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, subtreeEndIndex, 48);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, leafStart, 52);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, unk38, 56);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, leafEnd, 60);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, useQuantization, 64);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, unk41, 65);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, leafIndex, 108);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, maxLeafIndex, 112);
OFFSET_ASSERT(bulletQuantizedBvhCore_tag, unk74, 116);

struct bulletQuantizedBvhCursor_tag
{
    u8 unk0[8];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk14[20];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk34[12];
    u8 isActive;
    u8 unk41[55];
    s64 pNodes;
    u8 unk80[56];
    s64 pBvh;
};
SIZE_ASSERT(bulletQuantizedBvhCursor_tag, 192);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, unk0, 0);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, posX, 8);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, posY, 12);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, posZ, 16);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, unk14, 20);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, scaleX, 40);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, scaleY, 44);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, scaleZ, 48);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, unk34, 52);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, isActive, 64);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, unk41, 65);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, pNodes, 120);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, unk80, 128);
OFFSET_ASSERT(bulletQuantizedBvhCursor_tag, pBvh, 184);

struct bulletQuantizedBvhData_tag
{
    u8 unk0[8];
    f32 aabbMinX;
    f32 aabbMinY;
    f32 aabbMinZ;
    u8 unk14[20];
    f32 aabbMaxX;
    f32 aabbMaxY;
    f32 aabbMaxZ;
    u8 unk34[12];
    u8 useQuantization;
    u8 unk41[23];
    s64 pNodes;
    u8 unk60[56];
    s64 pQuantizedNodes;
};
SIZE_ASSERT(bulletQuantizedBvhData_tag, 160);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, unk0, 0);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, aabbMinX, 8);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, aabbMinY, 12);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, aabbMinZ, 16);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, unk14, 20);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, aabbMaxX, 40);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, aabbMaxY, 44);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, aabbMaxZ, 48);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, unk34, 52);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, useQuantization, 64);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, unk41, 65);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, pNodes, 88);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, unk60, 96);
OFFSET_ASSERT(bulletQuantizedBvhData_tag, pQuantizedNodes, 152);

struct bulletQuantizedBvhDoubleData_tag
{
    s32 aabbMinX;
    s32 aabbMinY;
    s32 aabbMinZ;
    s32 aabbMaxX;
    s32 aabbMaxY;
    s32 aabbMaxZ;
    s32 quantizeX;
    s32 quantizeY;
    s32 quantizeZ;
    s32 curNodeIndex;
    s32 numContiguousLeafNodes;
    s32 numQuantizedContiguousNodes;
    s32 traversalMode;
    s32 useQuantization;
    s32 numSubTreeHeaders;
    s32 nodeFlags;
    s64 pContiguousNodes;
    s64 pQuantizedContiguousNodes;
    s64 pSubTreeInfo;
    s32 leafNodeCount;
    s32 rootNodeIndex;
};
SIZE_ASSERT(bulletQuantizedBvhDoubleData_tag, 96);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, aabbMinX, 0);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, aabbMinY, 4);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, aabbMinZ, 8);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, aabbMaxX, 12);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, aabbMaxY, 16);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, aabbMaxZ, 20);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, quantizeX, 24);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, quantizeY, 28);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, quantizeZ, 32);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, curNodeIndex, 36);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, numContiguousLeafNodes, 40);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, numQuantizedContiguousNodes, 44);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, traversalMode, 48);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, useQuantization, 52);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, numSubTreeHeaders, 56);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, nodeFlags, 60);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, pContiguousNodes, 64);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, pQuantizedContiguousNodes, 72);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, pSubTreeInfo, 80);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, leafNodeCount, 88);
OFFSET_ASSERT(bulletQuantizedBvhDoubleData_tag, rootNodeIndex, 92);

struct bulletQuantizedBvhSerializeWork_tag
{
    u8 unk0[8];
    s32 aabbMinX;
    s32 aabbMinY;
    s32 aabbMinZ;
    s32 aabbMaxX;
    s32 aabbMaxY;
    s32 aabbMaxZ;
    s32 quantizeX;
    s32 quantizeY;
    s32 quantizeZ;
    s32 curNodeIndex;
    s32 numContiguousLeafNodes;
    s32 numQuantizedContiguousNodes;
    u8 unk38[4];
    s32 traversalMode;
    u8 useQuantization;
    u8 unk41[43];
    s32 numSubTreeHeaders;
    u8 unk70[8];
    s64 pContiguousNodes;
    u8 unk80[44];
    s32 hasQuantizedNodes;
    u8 unkb0[8];
    s64 pQuantizedContiguousNodes;
    u8 unkc0[8];
    s32 leafNodeCount;
    u8 unkcc[8];
    s32 hasSubTrees;
    u8 unkd8[8];
    s64 pSubTreeInfo;
};
SIZE_ASSERT(bulletQuantizedBvhSerializeWork_tag, 232);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, unk0, 0);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, aabbMinX, 8);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, aabbMinY, 12);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, aabbMinZ, 16);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, aabbMaxX, 20);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, aabbMaxY, 24);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, aabbMaxZ, 28);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, quantizeX, 32);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, quantizeY, 36);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, quantizeZ, 40);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, curNodeIndex, 44);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, numContiguousLeafNodes, 48);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, numQuantizedContiguousNodes, 52);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, unk38, 56);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, traversalMode, 60);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, useQuantization, 64);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, unk41, 65);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, numSubTreeHeaders, 108);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, unk70, 112);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, pContiguousNodes, 120);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, unk80, 128);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, hasQuantizedNodes, 172);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, unkb0, 176);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, pQuantizedContiguousNodes, 184);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, unkc0, 192);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, leafNodeCount, 200);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, unkcc, 204);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, hasSubTrees, 212);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, unkd8, 216);
OFFSET_ASSERT(bulletQuantizedBvhSerializeWork_tag, pSubTreeInfo, 224);

struct bulletQuantizedNode_tag
{
    u8 unk0[6];
    s16 escapeIndex;
};
SIZE_ASSERT(bulletQuantizedNode_tag, 8);
OFFSET_ASSERT(bulletQuantizedNode_tag, unk0, 0);
OFFSET_ASSERT(bulletQuantizedNode_tag, escapeIndex, 6);

struct bulletRayCallback_tag
{
    s64 pVtable;
};
SIZE_ASSERT(bulletRayCallback_tag, 8);
OFFSET_ASSERT(bulletRayCallback_tag, pVtable, 0);

struct bulletRaycastState_tag
{
    f32 startFraction;
    u8 unk4[4];
    f32 rayOriginX;
    f32 rayOriginY;
    f32 rayOriginZ;
    u8 unk14[4];
    f32 rayDirX;
    f32 rayDirY;
    f32 rayDirZ;
    u8 unk24[4];
    f32 hitPointX;
    f32 hitPointY;
    f32 hitPointZ;
    u8 unk34[132];
    s64 pTriangles;
};
SIZE_ASSERT(bulletRaycastState_tag, 192);
OFFSET_ASSERT(bulletRaycastState_tag, startFraction, 0);
OFFSET_ASSERT(bulletRaycastState_tag, unk4, 4);
OFFSET_ASSERT(bulletRaycastState_tag, rayOriginX, 8);
OFFSET_ASSERT(bulletRaycastState_tag, rayOriginY, 12);
OFFSET_ASSERT(bulletRaycastState_tag, rayOriginZ, 16);
OFFSET_ASSERT(bulletRaycastState_tag, unk14, 20);
OFFSET_ASSERT(bulletRaycastState_tag, rayDirX, 24);
OFFSET_ASSERT(bulletRaycastState_tag, rayDirY, 28);
OFFSET_ASSERT(bulletRaycastState_tag, rayDirZ, 32);
OFFSET_ASSERT(bulletRaycastState_tag, unk24, 36);
OFFSET_ASSERT(bulletRaycastState_tag, hitPointX, 40);
OFFSET_ASSERT(bulletRaycastState_tag, hitPointY, 44);
OFFSET_ASSERT(bulletRaycastState_tag, hitPointZ, 48);
OFFSET_ASSERT(bulletRaycastState_tag, unk34, 52);
OFFSET_ASSERT(bulletRaycastState_tag, pTriangles, 184);

struct bulletTraverseCallback_tag
{
    s64 pVtable;
};
SIZE_ASSERT(bulletTraverseCallback_tag, 8);
OFFSET_ASSERT(bulletTraverseCallback_tag, pVtable, 0);

struct bulletUpdateState_tag
{
    u8 unk0[60];
    s32 count;
    u8 enabled;
    u8 unk41[7];
};
SIZE_ASSERT(bulletUpdateState_tag, 72);
OFFSET_ASSERT(bulletUpdateState_tag, unk0, 0);
OFFSET_ASSERT(bulletUpdateState_tag, count, 60);
OFFSET_ASSERT(bulletUpdateState_tag, enabled, 64);
OFFSET_ASSERT(bulletUpdateState_tag, unk41, 65);

struct needleBlendColor_tag
{
    u8 unk0[4];
    f32 colorR;
    f32 colorG;
    f32 colorB;
};
SIZE_ASSERT(needleBlendColor_tag, 16);
OFFSET_ASSERT(needleBlendColor_tag, unk0, 0);
OFFSET_ASSERT(needleBlendColor_tag, colorR, 4);
OFFSET_ASSERT(needleBlendColor_tag, colorG, 8);
OFFSET_ASSERT(needleBlendColor_tag, colorB, 12);

extern "C" {
s64 bulletBvhSplitAxis(bulletQuantizedBvhData_tag *a0, s32 begin, s32 end);
s64 bulletBvhPartition(bulletQuantizedBvhData_tag *a0, s32 a1, s32 a2, s32 a3, f64 a4, f64 a5, f64 a6, f64 a7, f64 a8, f64 a9, f32 a10);
s64 bulletBvhNodeMergeAabb(bulletQuantizedBvhCursor_tag *a0, s32 nodeIndex, needleBlendColor_tag *min, needleBlendColor_tag *max);
s64 bulletIndexArrayAppendNode(bulletIndexArray_tag *a0, s32 nodeIndex, s32 childIndex);
s64 bulletOverlapPairsReport(bulletOverlapPairs_tag *a0, bulletPairCallback_tag *callback, bulletQuantizedAabb_tag *aabbMin, bulletQuantizedAabb_tag *aabbMax);
s64 bulletTraverseAabbOverlap(s64 a1, bulletQuantizedNode_tag *node, bulletTraverseCallback_tag *callback, bulletQuantizedAabb_tag *aabbMin, bulletQuantizedAabb_tag *aabbMax);
s64 bulletChildListCastRay(bulletChildList_tag *a0, bulletChildCallback_tag *a1, gameVec3Ref_tag *a2, gameVec3Ref_tag *a3, gameVec3Ref_tag *a4, gameVec3Ref_tag *a5);
u64 bulletRaycastStateTraverse(bulletRaycastState_tag *a0, bulletRayCallback_tag *a1, gameVec3Ref_tag *a2, gameVec3Ref_tag *a3, gameVec3Ref_tag *a4, gameVec3Ref_tag *a5, s32 a6, s32 a7);
u64 bulletRayReportOverlap(bulletUpdateState_tag *a0, s64 callback, f32 *rayFrom, f32 *rayTo);
u64 bulletConvexReportOverlap(bulletUpdateState_tag *a0, s64 callback, f32 *from, f32 *to, f32 *aabbMin, f32 *aabbMax);
}
