#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/pead/Heap.h"

namespace pead { 
/// Size 0x108.
class ExpHeap
{
public:
    enum AllocMode : u32
    {
    };
    enum FindMode : u32
    {
    };
    s64 m_vtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStart; ///< 0x30
    s64 m_size; ///< 0x38
    s64 m_pAllocBase; ///< 0x40
    u8 m_unk48[64]; ///< 0x48
    s32 m_direction; ///< 0x88
    u8 m_unk8c[68]; ///< 0x8C
    u8 m_flags; ///< 0xD0
    u8 m_unkd1[1]; ///< 0xD1
    u16 m_id; ///< 0xD2
    s32 m_findMode; ///< 0xD4
    s64 m_freeList; ///< 0xD8
    s64 m_useList; ///< 0xE0
    s32 m_freeListSize; ///< 0xE8
    s32 m_nodeOffset; ///< 0xEC
    u8 m_unkf0[8]; ///< 0xF0
    s64 m_pNodeEnd; ///< 0xF8
    s32 m_useListSize; ///< 0x100
    s32 m_sortOffset; ///< 0x104

    ~ExpHeap();
    s64 tryCreate(unsigned long a0, pead::SafeStringBase<char> const&a1, pead::Heap *a2, pead::Heap::HeapDirection a3, bool a4);
    s64 tryCreate(void *a0, unsigned long a1, pead::SafeStringBase<char> const&a2, bool a3);
    s64 pushToFreeList_(pead::MemBlock *a0);
    s64 destroy();
    s64 isInclude(void const*a0) const;
    s64 freeAll();
    s64 adjust();
    s64 adjustBack_();
    s64 adjustFront_();
    s64 tryAlloc(unsigned long a0, int a1);
    s64 allocFromHead_(unsigned long a0);
    s64 allocFromHead_(unsigned long a0, int a1);
    s64 allocFromTail_(unsigned long a0);
    s64 allocFromTail_(unsigned long a0, int a1);
    s64 findFreeMemBlockFromHead_(unsigned long a0, pead::ExpHeap::FindMode a1) const;
    s64 findFreeMemBlockFromHead_(unsigned long a0, int a1, pead::ExpHeap::FindMode a2) const;
    s64 findFreeMemBlockFromTail_(unsigned long a0, pead::ExpHeap::FindMode a1) const;
    s64 findFreeMemBlockFromTail_(unsigned long a0, int a1, pead::ExpHeap::FindMode a2) const;
    s64 free(void *a0);
    s64 resizeFront(void *a0, unsigned long a1);
    s64 resizeBack(void *a0, unsigned long a1);
    s64 tryRealloc(void *a0, unsigned long a1, int a2);
    s64 getStartAddress() const;
    s64 getEndAddress() const;
    s64 getSize() const;
    s64 getFreeSize() const;
    s64 getMaxAllocatableSize(int a0) const;
    static s64 CompareSign(int a0, int a1);
    s64 dumpYAML(pead::WriteStream &a0, int a1) const;
    s64 dump() const;
    s64 isEmpty() const;
    static s64 CanAllocate();
    static s64 CanFree();
    static s64 CanReallocate();
    s64 checkDerivedRuntimeTypeInfo(pead::RuntimeTypeInfo::Interface const*a0) const;
    s64 getRuntimeTypeInfo() const;
    s64 setAllocMode(pead::ExpHeap::AllocMode a0);
    s64 getAllocMode() const;
};
}
SIZE_ASSERT(pead::ExpHeap, 264);
OFFSET_ASSERT(pead::ExpHeap, m_vtable, 0);
OFFSET_ASSERT(pead::ExpHeap, m_unk8, 8);
OFFSET_ASSERT(pead::ExpHeap, m_pStart, 48);
OFFSET_ASSERT(pead::ExpHeap, m_size, 56);
OFFSET_ASSERT(pead::ExpHeap, m_pAllocBase, 64);
OFFSET_ASSERT(pead::ExpHeap, m_unk48, 72);
OFFSET_ASSERT(pead::ExpHeap, m_direction, 136);
OFFSET_ASSERT(pead::ExpHeap, m_unk8c, 140);
OFFSET_ASSERT(pead::ExpHeap, m_flags, 208);
OFFSET_ASSERT(pead::ExpHeap, m_unkd1, 209);
OFFSET_ASSERT(pead::ExpHeap, m_id, 210);
OFFSET_ASSERT(pead::ExpHeap, m_findMode, 212);
OFFSET_ASSERT(pead::ExpHeap, m_freeList, 216);
OFFSET_ASSERT(pead::ExpHeap, m_useList, 224);
OFFSET_ASSERT(pead::ExpHeap, m_freeListSize, 232);
OFFSET_ASSERT(pead::ExpHeap, m_nodeOffset, 236);
OFFSET_ASSERT(pead::ExpHeap, m_unkf0, 240);
OFFSET_ASSERT(pead::ExpHeap, m_pNodeEnd, 248);
OFFSET_ASSERT(pead::ExpHeap, m_useListSize, 256);
OFFSET_ASSERT(pead::ExpHeap, m_sortOffset, 260);

namespace pead { 
/// Size 0x18.
struct FixedSafeStringBase
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_buffer; ///< 0x8
    s32 m_capacity; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
};
}
SIZE_ASSERT(pead::FixedSafeStringBase, 24);
OFFSET_ASSERT(pead::FixedSafeStringBase, m_unk0, 0);
OFFSET_ASSERT(pead::FixedSafeStringBase, m_buffer, 8);
OFFSET_ASSERT(pead::FixedSafeStringBase, m_capacity, 16);
OFFSET_ASSERT(pead::FixedSafeStringBase, m_unk14, 20);

namespace pead { 
/// Size 0x20.
struct MemBlock
{
    u8 m_unk0[18]; ///< 0x0
    u16 m_size; ///< 0x12
    u8 m_unk14[4]; ///< 0x14
    s64 m_offset; ///< 0x18
};
}
SIZE_ASSERT(pead::MemBlock, 32);
OFFSET_ASSERT(pead::MemBlock, m_unk0, 0);
OFFSET_ASSERT(pead::MemBlock, m_size, 18);
OFFSET_ASSERT(pead::MemBlock, m_unk14, 20);
OFFSET_ASSERT(pead::MemBlock, m_offset, 24);
