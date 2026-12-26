#include "include_asm.h"
#include "lib/needle/needleAssert.h"
#include "lib/FreelistHeap.h"

INCLUDE_ASM(_ZN2hh6needle14HeapSetDefaultEl);
INCLUDE_ASM(_ZN2hh6needle15AllocParserNodeEl);
INCLUDE_ASM(_ZN2hh6needle14FreeParserNodeEl);
INCLUDE_ASM(needleAssertFail);
INCLUDE_ASM(_ZN2hh6needle15nxOsAssertWriteEP21nxOsAssertHandler_tagllllP24needleGpuBufferSlice_tag);
bool FreelistHeap::contains(void const *pBlock)
{
    u64 addr = reinterpret_cast<u64>(pBlock);
    return m_pBegin <= addr && m_pEnd > addr;
}

s64 FreelistHeap::getBlockSize(void const *pBlock)
{
    const s64 *base = static_cast<const s64 *>(pBlock);
    const u32 *half = static_cast<const u32 *>(pBlock);
    return base[-3] + half[-2];
}

#ifdef NON_MATCHING
// 8/10 words differ
s64 FreelistHeap::getStats(void *pOutput)
{
    needleStageOutput *out = static_cast<needleStageOutput *>(pOutput);
    const needleFreelistHeapStats *stats = reinterpret_cast<const needleFreelistHeapStats *>(this);
    s64 range = stats->rangeEnd - stats->rangeStart;
    out->dataOffset = range;
    s64 used = range - stats->allocSize;
    out->dataSize = used;
    s64 tail = range - stats->tailAllocSize;
    out->pShaderKey = tail;
    out->resultFlags = stats->allocCount;
    out->resultIndex = stats->tailAllocCount;
    return reinterpret_cast<s64>(this);
}
#else
INCLUDE_ASM(_ZN12FreelistHeap8getStatsEPv);
#endif

INCLUDE_ASM(_ZN12FreelistHeap16forEachFreeBlockEPv);
INCLUDE_ASM(_ZN2hh6needle18HeapGetMaxFreeSizeEP15needleHeapt_tag);
INCLUDE_ASM(_ZN2hh6needle14HeapAllocBlockEP20needleHeapBlockt_tagP15needleNodet_tagll);
INCLUDE_ASM(_ZN2hh6needle22TlsfBlockInsertOrderedEP18needleTlsfHeap_tagl);
INCLUDE_ASM(_ZN2hh6needle19TlsfBlockTreeInsertEP22needleTlsfTreeHeap_tagP16needleBlockt_tagP22needleTlsfTreeNode_tag);
INCLUDE_ASM(_ZN2hh6needle14FreeListInsertEP22needleFreeListtree_tagP16needleBlockt_tagP15needleListt_tag);
INCLUDE_ASM(_ZN2hh6needle14FreeListRemoveEP23needleBlocklisttree_tagP20needleBlockNodet_tag);
