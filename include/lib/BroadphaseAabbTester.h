#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"

struct BroadphaseAabbTester
{
    // layout unknown: no IDB struct
    ~BroadphaseAabbTester();
    s64 Process(btDbvtNode const*a0);
};

struct PACKED btDbvt
{
    struct ICollide;
    typedef ICollide btDbvt_ICollide;
    struct ICollide
    {
        // layout unknown: no IDB struct
        ~ICollide();
        static s64 Process(btDbvtNode const*a0, float a1);
        static s64 Descent(btDbvtNode const*a0);
        static s64 AllLeaves(btDbvtNode const*a0);
        static void Process(btDbvtNode const*a0, btDbvtNode const*a1);
    };
    btDbvtNode *m_root;
    btDbvtNode *m_free;
    s32 m_lkhd;
    s32 m_leaves;
    u32 m_opath;
    btAlignedObjectArray_ m_stkStack;
    u8 pad_3c[4];
    btDbvt();
    s64 remove(btDbvtNode*a0);
    s64 clear();
    s64 optimizeIncremental(int passes);
    u64 *insert(needleGpuBufferSlice_tag*a0, long a1);
    s64 update(needleLoadRequest_tag *a0, needleGpuBufferSlice_tag *a1, needleGpuBufferSlice_tag *a2);
    s64 update(long leaf, float*volume, float*velocity, float margin);
    s64 remove(long leaf);
};
typedef btDbvt::ICollide btDbvt_ICollide;
SIZE_ASSERT(btDbvt, 64);
OFFSET_ASSERT(btDbvt, m_root, 0);
OFFSET_ASSERT(btDbvt, m_free, 8);
OFFSET_ASSERT(btDbvt, m_lkhd, 16);
OFFSET_ASSERT(btDbvt, m_leaves, 20);
OFFSET_ASSERT(btDbvt, m_opath, 24);
OFFSET_ASSERT(btDbvt, m_stkStack, 28);

struct btDbvtAabbMm
{
    btVector3 mi;
    btVector3 mx;
};
SIZE_ASSERT(btDbvtAabbMm, 32);
OFFSET_ASSERT(btDbvtAabbMm, mi, 0);
OFFSET_ASSERT(btDbvtAabbMm, mx, 16);

struct btDbvtNode
{
    btDbvtAabbMm volume;
    btDbvtNode *parent;
    btDbvtNode *childs[2];
};
SIZE_ASSERT(btDbvtNode, 56);
OFFSET_ASSERT(btDbvtNode, volume, 0);
OFFSET_ASSERT(btDbvtNode, parent, 32);
OFFSET_ASSERT(btDbvtNode, childs, 40);

struct bulletBodyFilter_fields
{
    s64 m_pCallback;
};
SIZE_ASSERT(bulletBodyFilter_fields, 8);
OFFSET_ASSERT(bulletBodyFilter_fields, m_pCallback, 0);

struct bulletBodyFilter
{
    bulletBodyFilter_fields fields;
    virtual ~bulletBodyFilter();
};
SIZE_ASSERT(bulletBodyFilter, 16);
OFFSET_ASSERT(bulletBodyFilter, fields, 8);

struct bulletBodyFilter_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Process)(void);
    s64(*vf3)(s64);
    s64(*vf4)(void);
    s64(*Descent)(void);
    s64(*AllLeaves)(void);
};
SIZE_ASSERT(bulletBodyFilter_vtbl, 56);
OFFSET_ASSERT(bulletBodyFilter_vtbl, dtor, 0);
OFFSET_ASSERT(bulletBodyFilter_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletBodyFilter_vtbl, Process, 16);
OFFSET_ASSERT(bulletBodyFilter_vtbl, vf3, 24);
OFFSET_ASSERT(bulletBodyFilter_vtbl, vf4, 32);
OFFSET_ASSERT(bulletBodyFilter_vtbl, Descent, 40);
OFFSET_ASSERT(bulletBodyFilter_vtbl, AllLeaves, 48);

struct gameBatchCursor_tag
{
    s64 pRoot;
    s64 pNode;
    u8 unk10[4];
    s32 num;
};
SIZE_ASSERT(gameBatchCursor_tag, 24);
OFFSET_ASSERT(gameBatchCursor_tag, pRoot, 0);
OFFSET_ASSERT(gameBatchCursor_tag, pNode, 8);
OFFSET_ASSERT(gameBatchCursor_tag, unk10, 16);
OFFSET_ASSERT(gameBatchCursor_tag, num, 20);

struct gameDynamicTree_tag
{
    s64 pRoot;
    s64 pNodes;
    s32 freeNodeIndex;
    u8 unk14[4];
    s32 numNodes;
    u8 unk1c[20];
    s64 pFreeList;
    u8 isDirty;
    u8 unk39[7];
};
SIZE_ASSERT(gameDynamicTree_tag, 64);
OFFSET_ASSERT(gameDynamicTree_tag, pRoot, 0);
OFFSET_ASSERT(gameDynamicTree_tag, pNodes, 8);
OFFSET_ASSERT(gameDynamicTree_tag, freeNodeIndex, 16);
OFFSET_ASSERT(gameDynamicTree_tag, unk14, 20);
OFFSET_ASSERT(gameDynamicTree_tag, numNodes, 24);
OFFSET_ASSERT(gameDynamicTree_tag, unk1c, 28);
OFFSET_ASSERT(gameDynamicTree_tag, pFreeList, 48);
OFFSET_ASSERT(gameDynamicTree_tag, isDirty, 56);
OFFSET_ASSERT(gameDynamicTree_tag, unk39, 57);

struct gameNodeSlot_tag
{
    u8 unk0[40];
    s64 nodeId;
};
SIZE_ASSERT(gameNodeSlot_tag, 48);
OFFSET_ASSERT(gameNodeSlot_tag, unk0, 0);
OFFSET_ASSERT(gameNodeSlot_tag, nodeId, 40);

struct needleLoadRequest_tag
{
    s64 vtable;
    u8 unk8[8];
    s32 slot;
    u8 unk14[4];
};
SIZE_ASSERT(needleLoadRequest_tag, 24);
OFFSET_ASSERT(needleLoadRequest_tag, vtable, 0);
OFFSET_ASSERT(needleLoadRequest_tag, unk8, 8);
OFFSET_ASSERT(needleLoadRequest_tag, slot, 16);
OFFSET_ASSERT(needleLoadRequest_tag, unk14, 20);

extern "C" {
s64 recursedeletenode(btDbvt *pdbvt, btDbvtNode *node);
s64 insertleaf(btDbvt *pdbvt, btDbvtNode *root, btDbvtNode *leaf);
s64 removeleaf(btDbvt *pdbvt, btDbvtNode *leaf);
}
