#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"

class BroadphaseAabbTester
{
public:
    // layout unknown: no IDB struct
    ~BroadphaseAabbTester();
    s64 Process(btDbvtNode const*a0);
};

/// Size 0x40.
class PACKED btDbvt
{
public:
    class ICollide;
    class ICollide
    {
    public:
        // layout unknown: no IDB struct
        ~ICollide();
        static s64 Process(btDbvtNode const*a0, float a1);
        static s64 Descent(btDbvtNode const*a0);
        static s64 AllLeaves(btDbvtNode const*a0);
        static void Process(btDbvtNode const*a0, btDbvtNode const*a1);
    };
    btDbvtNode *m_root; ///< 0x0
    btDbvtNode *m_free; ///< 0x8
    s32 m_lkhd; ///< 0x10
    s32 m_leaves; ///< 0x14
    u32 m_opath; ///< 0x18
    btAlignedObjectArray<>m_stkStack; ///< 0x1C
    u8 pad_3c[4]; ///< 0x3C

    btDbvt();
    s64 remove(btDbvtNode *a0);
    s64 clear();
    s64 optimizeIncremental(int passes);
    u64 *insert(needleGpuBufferSlice *a0, long a1);
    s64 update(needleLoadRequest *a0, needleGpuBufferSlice *a1, needleGpuBufferSlice *a2);
    s64 update(long leaf, float *volume, float *velocity, float margin);
    s64 remove(long leaf);
};
SIZE_ASSERT(btDbvt, 64);
OFFSET_ASSERT(btDbvt, m_root, 0);
OFFSET_ASSERT(btDbvt, m_free, 8);
OFFSET_ASSERT(btDbvt, m_lkhd, 16);
OFFSET_ASSERT(btDbvt, m_leaves, 20);
OFFSET_ASSERT(btDbvt, m_opath, 24);
OFFSET_ASSERT(btDbvt, m_stkStack, 28);

/// Size 0x20.
struct btDbvtAabbMm
{
    btVector3 mi; ///< 0x0
    btVector3 mx; ///< 0x10
};
SIZE_ASSERT(btDbvtAabbMm, 32);
OFFSET_ASSERT(btDbvtAabbMm, mi, 0);
OFFSET_ASSERT(btDbvtAabbMm, mx, 16);

/// Size 0x38.
struct btDbvtNode
{
    btDbvtAabbMm volume; ///< 0x0
    btDbvtNode *parent; ///< 0x20
    btDbvtNode *childs[2]; ///< 0x28
};
SIZE_ASSERT(btDbvtNode, 56);
OFFSET_ASSERT(btDbvtNode, volume, 0);
OFFSET_ASSERT(btDbvtNode, parent, 32);
OFFSET_ASSERT(btDbvtNode, childs, 40);

/// Size 0x10.
class bulletBodyFilter
{
public:
    s64 m_pCallback; ///< 0x8

    virtual ~bulletBodyFilter();
    virtual void Process();
    virtual s64 processPair(s64 a0);
    virtual s64 processLeaf();
    virtual s64 Descent();
    virtual s64 AllLeaves();
};
SIZE_ASSERT(bulletBodyFilter, 16);
OFFSET_ASSERT(bulletBodyFilter, m_pCallback, 8);

/// Size 0x18.
typedef struct gameBatchCursor_tag
{
    s64 pRoot; ///< 0x0
    s64 pNode; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 num; ///< 0x14
} gameBatchCursor;
SIZE_ASSERT(gameBatchCursor, 24);
OFFSET_ASSERT(gameBatchCursor, pRoot, 0);
OFFSET_ASSERT(gameBatchCursor, pNode, 8);
OFFSET_ASSERT(gameBatchCursor, unk10, 16);
OFFSET_ASSERT(gameBatchCursor, num, 20);

/// Size 0x40.
typedef struct gameDynamicTree_tag
{
    s64 pRoot; ///< 0x0
    s64 pNodes; ///< 0x8
    s32 freeNodeIndex; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 numNodes; ///< 0x18
    u8 unk1c[20]; ///< 0x1C
    s64 pFreeList; ///< 0x30
    u8 isDirty; ///< 0x38
    u8 unk39[7]; ///< 0x39
} gameDynamicTree;
SIZE_ASSERT(gameDynamicTree, 64);
OFFSET_ASSERT(gameDynamicTree, pRoot, 0);
OFFSET_ASSERT(gameDynamicTree, pNodes, 8);
OFFSET_ASSERT(gameDynamicTree, freeNodeIndex, 16);
OFFSET_ASSERT(gameDynamicTree, unk14, 20);
OFFSET_ASSERT(gameDynamicTree, numNodes, 24);
OFFSET_ASSERT(gameDynamicTree, unk1c, 28);
OFFSET_ASSERT(gameDynamicTree, pFreeList, 48);
OFFSET_ASSERT(gameDynamicTree, isDirty, 56);
OFFSET_ASSERT(gameDynamicTree, unk39, 57);

/// Size 0x30.
typedef struct gameNodeSlot_tag
{
    u8 unk0[40]; ///< 0x0
    s64 nodeId; ///< 0x28
} gameNodeSlot;
SIZE_ASSERT(gameNodeSlot, 48);
OFFSET_ASSERT(gameNodeSlot, unk0, 0);
OFFSET_ASSERT(gameNodeSlot, nodeId, 40);

/// Size 0x18.
typedef struct needleLoadRequest_tag
{
    s64 vtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 slot; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleLoadRequest;
SIZE_ASSERT(needleLoadRequest, 24);
OFFSET_ASSERT(needleLoadRequest, vtable, 0);
OFFSET_ASSERT(needleLoadRequest, unk8, 8);
OFFSET_ASSERT(needleLoadRequest, slot, 16);
OFFSET_ASSERT(needleLoadRequest, unk14, 20);

extern "C" {
s64 recursedeletenode(btDbvt *pdbvt, btDbvtNode *node);
s64 insertleaf(btDbvt *pdbvt, btDbvtNode *root, btDbvtNode *leaf);
s64 removeleaf(btDbvt *pdbvt, btDbvtNode *leaf);
}
