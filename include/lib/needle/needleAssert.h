#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct needleBlockNodet_tag
{
    u8 pTreeParent[32]; ///< 0x0
    s64 pFreeNext; ///< 0x20
    s64 pFreePrev; ///< 0x28
    s64 pTreeRight; ///< 0x30
} needleBlockNodet;
SIZE_ASSERT(needleBlockNodet, 56);
OFFSET_ASSERT(needleBlockNodet, pTreeParent, 0);
OFFSET_ASSERT(needleBlockNodet, pFreeNext, 32);
OFFSET_ASSERT(needleBlockNodet, pFreePrev, 40);
OFFSET_ASSERT(needleBlockNodet, pTreeRight, 48);

/// Size 0xD0.
typedef struct needleBlocklisttree_tag
{
    u8 unk0[200]; ///< 0x0
    s32 count; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
} needleBlocklisttree;
SIZE_ASSERT(needleBlocklisttree, 208);
OFFSET_ASSERT(needleBlocklisttree, unk0, 0);
OFFSET_ASSERT(needleBlocklisttree, count, 200);
OFFSET_ASSERT(needleBlocklisttree, unkcc, 204);

/// Size 0x40.
typedef struct needleBlockt_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTreeLeft; ///< 0x10
    s64 pTreeRight; ///< 0x18
    s64 pTreeParent; ///< 0x20
    u8 pFreeNext[8]; ///< 0x28
    s64 pFreePrev; ///< 0x30
    s16 size; ///< 0x38
    u8 unk3a[6]; ///< 0x3A
} needleBlockt;
SIZE_ASSERT(needleBlockt, 64);
OFFSET_ASSERT(needleBlockt, unk0, 0);
OFFSET_ASSERT(needleBlockt, pTreeLeft, 16);
OFFSET_ASSERT(needleBlockt, pTreeRight, 24);
OFFSET_ASSERT(needleBlockt, pTreeParent, 32);
OFFSET_ASSERT(needleBlockt, pFreeNext, 40);
OFFSET_ASSERT(needleBlockt, pFreePrev, 48);
OFFSET_ASSERT(needleBlockt, size, 56);
OFFSET_ASSERT(needleBlockt, unk3a, 58);

/// Size 0xD0.
typedef struct needleFreeListtree_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pFirstBlock; ///< 0xA0
    u8 unka8[32]; ///< 0xA8
    s32 count; ///< 0xC8
    u8 randSeed[4]; ///< 0xCC
} needleFreeListtree;
SIZE_ASSERT(needleFreeListtree, 208);
OFFSET_ASSERT(needleFreeListtree, unk0, 0);
OFFSET_ASSERT(needleFreeListtree, pFirstBlock, 160);
OFFSET_ASSERT(needleFreeListtree, unka8, 168);
OFFSET_ASSERT(needleFreeListtree, count, 200);
OFFSET_ASSERT(needleFreeListtree, randSeed, 204);

/// Size 0xA0.
typedef struct needleFreelistHeapFreeList_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pHead; ///< 0x98
} needleFreelistHeapFreeList;
SIZE_ASSERT(needleFreelistHeapFreeList, 160);
OFFSET_ASSERT(needleFreelistHeapFreeList, unk0, 0);
OFFSET_ASSERT(needleFreelistHeapFreeList, pHead, 152);

/// Size 0xC8.
typedef struct needleFreelistHeapStats_tag
{
    u8 unk0[136]; ///< 0x0
    s64 rangeStart; ///< 0x88
    s64 rangeEnd; ///< 0x90
    u8 unk98[24]; ///< 0x98
    s64 allocSize; ///< 0xB0
    s64 tailAllocSize; ///< 0xB8
    s32 allocCount; ///< 0xC0
    s32 tailAllocCount; ///< 0xC4
} needleFreelistHeapStats;
SIZE_ASSERT(needleFreelistHeapStats, 200);
OFFSET_ASSERT(needleFreelistHeapStats, unk0, 0);
OFFSET_ASSERT(needleFreelistHeapStats, rangeStart, 136);
OFFSET_ASSERT(needleFreelistHeapStats, rangeEnd, 144);
OFFSET_ASSERT(needleFreelistHeapStats, unk98, 152);
OFFSET_ASSERT(needleFreelistHeapStats, allocSize, 176);
OFFSET_ASSERT(needleFreelistHeapStats, tailAllocSize, 184);
OFFSET_ASSERT(needleFreelistHeapStats, allocCount, 192);
OFFSET_ASSERT(needleFreelistHeapStats, tailAllocCount, 196);

/// Size 0xD0.
typedef struct needleHeapBlockt_tag
{
    u8 unk0[176]; ///< 0x0
    s64 freeSize; ///< 0xB0
    u8 unkb8[20]; ///< 0xB8
    s32 randSeed; ///< 0xCC
} needleHeapBlockt;
SIZE_ASSERT(needleHeapBlockt, 208);
OFFSET_ASSERT(needleHeapBlockt, unk0, 0);
OFFSET_ASSERT(needleHeapBlockt, freeSize, 176);
OFFSET_ASSERT(needleHeapBlockt, unkb8, 184);
OFFSET_ASSERT(needleHeapBlockt, randSeed, 204);

/// Size 0xA0.
typedef struct needleHeapt_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pFirstNode; ///< 0x98
} needleHeapt;
SIZE_ASSERT(needleHeapt, 160);
OFFSET_ASSERT(needleHeapt, unk0, 0);
OFFSET_ASSERT(needleHeapt, pFirstNode, 152);

/// Size 0x38.
typedef struct needleListt_tag
{
    u8 pParent[16]; ///< 0x0
    s64 pHead; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s64 pTail; ///< 0x30
} needleListt;
SIZE_ASSERT(needleListt, 56);
OFFSET_ASSERT(needleListt, pParent, 0);
OFFSET_ASSERT(needleListt, pHead, 16);
OFFSET_ASSERT(needleListt, unk18, 24);
OFFSET_ASSERT(needleListt, pTail, 48);

/// Size 0x10.
typedef struct needleNodet_tag
{
    needleNodet *pNext; ///< 0x0
    s64 size; ///< 0x8
} needleNodet;
SIZE_ASSERT(needleNodet, 16);
OFFSET_ASSERT(needleNodet, pNext, 0);
OFFSET_ASSERT(needleNodet, size, 8);

/// Size 0x20.
typedef struct needleStageOutput_tag
{
    s64 dataOffset; ///< 0x0
    s64 dataSize; ///< 0x8
    s64 pShaderKey; ///< 0x10
    s32 resultFlags; ///< 0x18
    s32 resultIndex; ///< 0x1C
} needleStageOutput;
SIZE_ASSERT(needleStageOutput, 32);
OFFSET_ASSERT(needleStageOutput, dataOffset, 0);
OFFSET_ASSERT(needleStageOutput, dataSize, 8);
OFFSET_ASSERT(needleStageOutput, pShaderKey, 16);
OFFSET_ASSERT(needleStageOutput, resultFlags, 24);
OFFSET_ASSERT(needleStageOutput, resultIndex, 28);

/// Size 0xD0.
typedef struct needleTlsfHeap_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pTreeRoot; ///< 0x98
    s64 listHead; ///< 0xA0
    s64 listTail; ///< 0xA8
    s64 bytesUsed; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s32 freeNum; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s32 ready; ///< 0xC8
    s32 seed; ///< 0xCC
} needleTlsfHeap;
SIZE_ASSERT(needleTlsfHeap, 208);
OFFSET_ASSERT(needleTlsfHeap, unk0, 0);
OFFSET_ASSERT(needleTlsfHeap, pTreeRoot, 152);
OFFSET_ASSERT(needleTlsfHeap, listHead, 160);
OFFSET_ASSERT(needleTlsfHeap, listTail, 168);
OFFSET_ASSERT(needleTlsfHeap, bytesUsed, 176);
OFFSET_ASSERT(needleTlsfHeap, unkb8, 184);
OFFSET_ASSERT(needleTlsfHeap, freeNum, 192);
OFFSET_ASSERT(needleTlsfHeap, unkc4, 196);
OFFSET_ASSERT(needleTlsfHeap, ready, 200);
OFFSET_ASSERT(needleTlsfHeap, seed, 204);

/// Size 0xD0.
typedef struct needleTlsfTreeHeap_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pRoot; ///< 0x98
    u8 unka0[40]; ///< 0xA0
    s32 numNodes; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
} needleTlsfTreeHeap;
SIZE_ASSERT(needleTlsfTreeHeap, 208);
OFFSET_ASSERT(needleTlsfTreeHeap, unk0, 0);
OFFSET_ASSERT(needleTlsfTreeHeap, pRoot, 152);
OFFSET_ASSERT(needleTlsfTreeHeap, unka0, 160);
OFFSET_ASSERT(needleTlsfTreeHeap, numNodes, 200);
OFFSET_ASSERT(needleTlsfTreeHeap, unkcc, 204);

/// Size 0x30.
typedef struct needleTlsfTreeNode_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pTreeChild; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 pTreeNext; ///< 0x28
} needleTlsfTreeNode;
SIZE_ASSERT(needleTlsfTreeNode, 48);
OFFSET_ASSERT(needleTlsfTreeNode, unk0, 0);
OFFSET_ASSERT(needleTlsfTreeNode, pTreeChild, 24);
OFFSET_ASSERT(needleTlsfTreeNode, unk20, 32);
OFFSET_ASSERT(needleTlsfTreeNode, pTreeNext, 40);

/// Size 0x10.
typedef struct nxAssertHandlerState_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} nxAssertHandlerState_t;
SIZE_ASSERT(nxAssertHandlerState_t, 16);
OFFSET_ASSERT(nxAssertHandlerState_t, unk0, 0);
OFFSET_ASSERT(nxAssertHandlerState_t, unk8, 8);

/// Size 0x8.
typedef struct nxOsAssertHandler_tag
{
    s64 pHandler; ///< 0x0
} nxOsAssertHandler;
SIZE_ASSERT(nxOsAssertHandler, 8);
OFFSET_ASSERT(nxOsAssertHandler, pHandler, 0);

/// Size 0x98.
typedef struct utlFreelistHeapRange_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pStart; ///< 0x88
    s64 pEnd; ///< 0x90
} utlFreelistHeapRange;
SIZE_ASSERT(utlFreelistHeapRange, 152);
OFFSET_ASSERT(utlFreelistHeapRange, unk0, 0);
OFFSET_ASSERT(utlFreelistHeapRange, pStart, 136);
OFFSET_ASSERT(utlFreelistHeapRange, pEnd, 144);

#ifdef __cplusplus
extern "C" {
#endif
s64 needleAssertFail(s64 result, u32 a1, s64 a3, const char *a4, ...);
extern nxAssertHandlerState_t nxAssertHandlerState HIDDEN;
extern void *needleParserAllocator HIDDEN;
extern void *needleAssertCallback;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace hh { namespace needle { void HeapSetDefault(s64 a0); } }
namespace hh { namespace needle { void *AllocParserNode(s64 size); } }
namespace hh { namespace needle { s64 FreeParserNode(s64 result); } }
namespace hh { namespace needle { s64 nxOsAssertWrite(nxOsAssertHandler *a0, s64 a1, s64 a2, s64 a3, s64 a4, needleGpuBufferSlice *a5); } }
namespace hh { namespace needle { u64 HeapGetMaxFreeSize(needleHeapt *a0); } }
namespace hh { namespace needle { s64 HeapAllocBlock(needleHeapBlockt *a0, needleNodet *a1, s64 a2, s64 a3); } }
namespace hh { namespace needle { void TlsfBlockInsertOrdered(needleTlsfHeap *a0, s64 a1); } }
namespace hh { namespace needle { s64 TlsfBlockTreeInsert(needleTlsfTreeHeap *a0, needleBlockt *a1, needleTlsfTreeNode *a2); } }
namespace hh { namespace needle { s64 FreeListInsert(needleFreeListtree *a0, needleBlockt *a1, needleListt *a2); } }
namespace hh { namespace needle { s64 FreeListRemove(needleBlocklisttree *a0, needleBlockNodet *a1); } }
#endif
