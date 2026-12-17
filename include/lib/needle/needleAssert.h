#pragma once

#include "types.h"
#include "forward.h"

struct needleBlockNodet_tag
{
    u8 pTreeParent[32];
    s64 pFreeNext;
    s64 pFreePrev;
    s64 pTreeRight;
};
SIZE_ASSERT(needleBlockNodet_tag, 56);
OFFSET_ASSERT(needleBlockNodet_tag, pTreeParent, 0);
OFFSET_ASSERT(needleBlockNodet_tag, pFreeNext, 32);
OFFSET_ASSERT(needleBlockNodet_tag, pFreePrev, 40);
OFFSET_ASSERT(needleBlockNodet_tag, pTreeRight, 48);

struct needleBlocklisttree_tag
{
    u8 unk0[200];
    s32 count;
    u8 unkcc[4];
};
SIZE_ASSERT(needleBlocklisttree_tag, 208);
OFFSET_ASSERT(needleBlocklisttree_tag, unk0, 0);
OFFSET_ASSERT(needleBlocklisttree_tag, count, 200);
OFFSET_ASSERT(needleBlocklisttree_tag, unkcc, 204);

struct needleBlockt_tag
{
    u8 unk0[16];
    s64 pTreeLeft;
    s64 pTreeRight;
    s64 pTreeParent;
    u8 pFreeNext[8];
    s64 pFreePrev;
    s16 size;
    u8 unk3a[6];
};
SIZE_ASSERT(needleBlockt_tag, 64);
OFFSET_ASSERT(needleBlockt_tag, unk0, 0);
OFFSET_ASSERT(needleBlockt_tag, pTreeLeft, 16);
OFFSET_ASSERT(needleBlockt_tag, pTreeRight, 24);
OFFSET_ASSERT(needleBlockt_tag, pTreeParent, 32);
OFFSET_ASSERT(needleBlockt_tag, pFreeNext, 40);
OFFSET_ASSERT(needleBlockt_tag, pFreePrev, 48);
OFFSET_ASSERT(needleBlockt_tag, size, 56);
OFFSET_ASSERT(needleBlockt_tag, unk3a, 58);

struct needleFreeListtree_tag
{
    u8 unk0[160];
    s64 pFirstBlock;
    u8 unka8[32];
    s32 count;
    u8 randSeed[4];
};
SIZE_ASSERT(needleFreeListtree_tag, 208);
OFFSET_ASSERT(needleFreeListtree_tag, unk0, 0);
OFFSET_ASSERT(needleFreeListtree_tag, pFirstBlock, 160);
OFFSET_ASSERT(needleFreeListtree_tag, unka8, 168);
OFFSET_ASSERT(needleFreeListtree_tag, count, 200);
OFFSET_ASSERT(needleFreeListtree_tag, randSeed, 204);

struct needleFreelistHeapFreeList_tag
{
    u8 unk0[152];
    s64 pHead;
};
SIZE_ASSERT(needleFreelistHeapFreeList_tag, 160);
OFFSET_ASSERT(needleFreelistHeapFreeList_tag, unk0, 0);
OFFSET_ASSERT(needleFreelistHeapFreeList_tag, pHead, 152);

struct needleFreelistHeapStats_tag
{
    u8 unk0[136];
    s64 rangeStart;
    s64 rangeEnd;
    u8 unk98[24];
    s64 allocSize;
    s64 tailAllocSize;
    s32 allocCount;
    s32 tailAllocCount;
};
SIZE_ASSERT(needleFreelistHeapStats_tag, 200);
OFFSET_ASSERT(needleFreelistHeapStats_tag, unk0, 0);
OFFSET_ASSERT(needleFreelistHeapStats_tag, rangeStart, 136);
OFFSET_ASSERT(needleFreelistHeapStats_tag, rangeEnd, 144);
OFFSET_ASSERT(needleFreelistHeapStats_tag, unk98, 152);
OFFSET_ASSERT(needleFreelistHeapStats_tag, allocSize, 176);
OFFSET_ASSERT(needleFreelistHeapStats_tag, tailAllocSize, 184);
OFFSET_ASSERT(needleFreelistHeapStats_tag, allocCount, 192);
OFFSET_ASSERT(needleFreelistHeapStats_tag, tailAllocCount, 196);

struct needleHeapBlockt_tag
{
    u8 unk0[176];
    s64 freeSize;
    u8 unkb8[20];
    s32 randSeed;
};
SIZE_ASSERT(needleHeapBlockt_tag, 208);
OFFSET_ASSERT(needleHeapBlockt_tag, unk0, 0);
OFFSET_ASSERT(needleHeapBlockt_tag, freeSize, 176);
OFFSET_ASSERT(needleHeapBlockt_tag, unkb8, 184);
OFFSET_ASSERT(needleHeapBlockt_tag, randSeed, 204);

struct needleHeapt_tag
{
    u8 unk0[152];
    s64 pFirstNode;
};
SIZE_ASSERT(needleHeapt_tag, 160);
OFFSET_ASSERT(needleHeapt_tag, unk0, 0);
OFFSET_ASSERT(needleHeapt_tag, pFirstNode, 152);

struct needleListt_tag
{
    u8 pParent[16];
    s64 pHead;
    u8 unk18[24];
    s64 pTail;
};
SIZE_ASSERT(needleListt_tag, 56);
OFFSET_ASSERT(needleListt_tag, pParent, 0);
OFFSET_ASSERT(needleListt_tag, pHead, 16);
OFFSET_ASSERT(needleListt_tag, unk18, 24);
OFFSET_ASSERT(needleListt_tag, pTail, 48);

struct needleNodet_tag
{
    u8 unk0[8];
    s64 size;
};
SIZE_ASSERT(needleNodet_tag, 16);
OFFSET_ASSERT(needleNodet_tag, unk0, 0);
OFFSET_ASSERT(needleNodet_tag, size, 8);

struct needleStageOutput_tag
{
    s64 dataOffset;
    s64 dataSize;
    s64 pShaderKey;
    s32 resultFlags;
    s32 resultIndex;
};
SIZE_ASSERT(needleStageOutput_tag, 32);
OFFSET_ASSERT(needleStageOutput_tag, dataOffset, 0);
OFFSET_ASSERT(needleStageOutput_tag, dataSize, 8);
OFFSET_ASSERT(needleStageOutput_tag, pShaderKey, 16);
OFFSET_ASSERT(needleStageOutput_tag, resultFlags, 24);
OFFSET_ASSERT(needleStageOutput_tag, resultIndex, 28);

struct needleTlsfHeap_tag
{
    u8 unk0[152];
    s64 pTreeRoot;
    s64 listHead;
    s64 listTail;
    s64 bytesUsed;
    u8 unkb8[8];
    s32 freeNum;
    u8 unkc4[4];
    s32 ready;
    s32 seed;
};
SIZE_ASSERT(needleTlsfHeap_tag, 208);
OFFSET_ASSERT(needleTlsfHeap_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfHeap_tag, pTreeRoot, 152);
OFFSET_ASSERT(needleTlsfHeap_tag, listHead, 160);
OFFSET_ASSERT(needleTlsfHeap_tag, listTail, 168);
OFFSET_ASSERT(needleTlsfHeap_tag, bytesUsed, 176);
OFFSET_ASSERT(needleTlsfHeap_tag, unkb8, 184);
OFFSET_ASSERT(needleTlsfHeap_tag, freeNum, 192);
OFFSET_ASSERT(needleTlsfHeap_tag, unkc4, 196);
OFFSET_ASSERT(needleTlsfHeap_tag, ready, 200);
OFFSET_ASSERT(needleTlsfHeap_tag, seed, 204);

struct needleTlsfTreeHeap_tag
{
    u8 unk0[152];
    s64 pRoot;
    u8 unka0[40];
    s32 numNodes;
    u8 unkcc[4];
};
SIZE_ASSERT(needleTlsfTreeHeap_tag, 208);
OFFSET_ASSERT(needleTlsfTreeHeap_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfTreeHeap_tag, pRoot, 152);
OFFSET_ASSERT(needleTlsfTreeHeap_tag, unka0, 160);
OFFSET_ASSERT(needleTlsfTreeHeap_tag, numNodes, 200);
OFFSET_ASSERT(needleTlsfTreeHeap_tag, unkcc, 204);

struct needleTlsfTreeNode_tag
{
    u8 unk0[24];
    s64 pTreeChild;
    u8 unk20[8];
    s64 pTreeNext;
};
SIZE_ASSERT(needleTlsfTreeNode_tag, 48);
OFFSET_ASSERT(needleTlsfTreeNode_tag, unk0, 0);
OFFSET_ASSERT(needleTlsfTreeNode_tag, pTreeChild, 24);
OFFSET_ASSERT(needleTlsfTreeNode_tag, unk20, 32);
OFFSET_ASSERT(needleTlsfTreeNode_tag, pTreeNext, 40);

struct nxOsAssertHandler_tag
{
    s64 pHandler;
};
SIZE_ASSERT(nxOsAssertHandler_tag, 8);
OFFSET_ASSERT(nxOsAssertHandler_tag, pHandler, 0);

struct utlFreelistHeapRange_tag
{
    u8 unk0[136];
    s64 pStart;
    s64 pEnd;
};
SIZE_ASSERT(utlFreelistHeapRange_tag, 152);
OFFSET_ASSERT(utlFreelistHeapRange_tag, unk0, 0);
OFFSET_ASSERT(utlFreelistHeapRange_tag, pStart, 136);
OFFSET_ASSERT(utlFreelistHeapRange_tag, pEnd, 144);

extern "C" {
s64 needleAssertFail(s64 result, u32 a1, s64 a3, const char *a4, ...);
}

namespace hh { namespace needle { void HeapSetDefault(long a0); } }
namespace hh { namespace needle { s64 AllocParserNode(long a1); } }
namespace hh { namespace needle { s64 FreeParserNode(long result); } }
namespace hh { namespace needle { s64 nxOsAssertWrite(nxOsAssertHandler_tag*a0, long a1, long a2, long a3, long a4, needleGpuBufferSlice_tag*a5); } }
namespace hh { namespace needle { u64 HeapGetMaxFreeSize(needleHeapt_tag*a0); } }
namespace hh { namespace needle { s64 HeapAllocBlock(needleHeapBlockt_tag*a0, needleNodet_tag*a1, long a2, long a3); } }
namespace hh { namespace needle { void TlsfBlockInsertOrdered(needleTlsfHeap_tag*a0, long a1); } }
namespace hh { namespace needle { s64 TlsfBlockTreeInsert(needleTlsfTreeHeap_tag*a0, needleBlockt_tag*a1, needleTlsfTreeNode_tag*a2); } }
namespace hh { namespace needle { s64 FreeListInsert(needleFreeListtree_tag*a0, needleBlockt_tag*a1, needleListt_tag*a2); } }
namespace hh { namespace needle { s64 FreeListRemove(needleBlocklisttree_tag*a0, needleBlockNodet_tag*a1); } }
