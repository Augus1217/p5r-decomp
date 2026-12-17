#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/pead/Heap.h"

namespace pead { 
struct ExpHeap
{
    enum AllocMode : u32
    {
    };
    typedef AllocMode pead_ExpHeap_AllocMode;
    enum FindMode : u32
    {
    };
    typedef FindMode pead_ExpHeap_FindMode;
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[64];
    s32 m_unk88;
    u8 m_unk8c[68];
    u8 m_unkd0;
    u8 m_unkd1[1];
    u16 m_unkd2;
    s32 m_unkd4;
    s64 m_unkd8;
    s64 m_unke0;
    s32 m_unke8;
    s32 m_unkec;
    u8 m_unkf0[8];
    s64 m_unkf8;
    s32 m_unk100;
    s32 m_unk104;
    ~ExpHeap();
    s64 checkDerivedRuntimeTypeInfo(pead_RuntimeTypeInfo_Interface const*a0) const;
    s64 getRuntimeTypeInfo() const;
    s64 destroy();
    s64 adjust();
    s64 tryAlloc(unsigned long a0, int a1);
    s64 free(void*a0);
    s64 resizeFront(void*a0, unsigned long a1);
    s64 resizeBack(void*a0, unsigned long a1);
    s64 tryRealloc(void*a0, unsigned long a1, int a2);
    s64 freeAll();
    s64 getStartAddress() const;
    s64 getEndAddress() const;
    s64 getSize() const;
    s64 getFreeSize() const;
    s64 getMaxAllocatableSize(int a0) const;
    s64 isInclude(void const*a0) const;
    s64 isEmpty() const;
    static s64 CanAllocate();
    static s64 CanFree();
    static s64 CanReallocate();
    s64 dump() const;
    s64 dumpYAML(pead_WriteStream&a0, int a1) const;
    s64 setAllocMode(pead_ExpHeap_AllocMode a0);
    s64 getAllocMode() const;
    s64 tryCreate(unsigned long a0, pead::SafeStringBase<char> const&a1, pead_Heap*a2, pead_Heap_HeapDirection a3, bool a4);
    s64 tryCreate(void*a0, unsigned long a1, pead::SafeStringBase<char> const&a2, bool a3);
    s64 pushToFreeList_(pead_MemBlock*a0);
    s64 adjustBack_();
    s64 adjustFront_();
    s64 allocFromHead_(unsigned long a0);
    s64 allocFromHead_(unsigned long a0, int a1);
    s64 allocFromTail_(unsigned long a0);
    s64 allocFromTail_(unsigned long a0, int a1);
    s64 findFreeMemBlockFromHead_(unsigned long a0, pead_ExpHeap_FindMode a1) const;
    s64 findFreeMemBlockFromHead_(unsigned long a0, int a1, pead_ExpHeap_FindMode a2) const;
    s64 findFreeMemBlockFromTail_(unsigned long a0, pead_ExpHeap_FindMode a1) const;
    s64 findFreeMemBlockFromTail_(unsigned long a0, int a1, pead_ExpHeap_FindMode a2) const;
    static s64 CompareSign(int a0, int a1);
};
}
typedef pead::ExpHeap::AllocMode pead_ExpHeap_AllocMode;
typedef pead::ExpHeap::FindMode pead_ExpHeap_FindMode;
SIZE_ASSERT(pead_ExpHeap, 264);
OFFSET_ASSERT(pead_ExpHeap, m_unk0, 0);
OFFSET_ASSERT(pead_ExpHeap, m_unk8, 8);
OFFSET_ASSERT(pead_ExpHeap, m_unk30, 48);
OFFSET_ASSERT(pead_ExpHeap, m_unk38, 56);
OFFSET_ASSERT(pead_ExpHeap, m_unk40, 64);
OFFSET_ASSERT(pead_ExpHeap, m_unk48, 72);
OFFSET_ASSERT(pead_ExpHeap, m_unk88, 136);
OFFSET_ASSERT(pead_ExpHeap, m_unk8c, 140);
OFFSET_ASSERT(pead_ExpHeap, m_unkd0, 208);
OFFSET_ASSERT(pead_ExpHeap, m_unkd1, 209);
OFFSET_ASSERT(pead_ExpHeap, m_unkd2, 210);
OFFSET_ASSERT(pead_ExpHeap, m_unkd4, 212);
OFFSET_ASSERT(pead_ExpHeap, m_unkd8, 216);
OFFSET_ASSERT(pead_ExpHeap, m_unke0, 224);
OFFSET_ASSERT(pead_ExpHeap, m_unke8, 232);
OFFSET_ASSERT(pead_ExpHeap, m_unkec, 236);
OFFSET_ASSERT(pead_ExpHeap, m_unkf0, 240);
OFFSET_ASSERT(pead_ExpHeap, m_unkf8, 248);
OFFSET_ASSERT(pead_ExpHeap, m_unk100, 256);
OFFSET_ASSERT(pead_ExpHeap, m_unk104, 260);

namespace pead { 
struct FixedSafeStringBase
{
    u8 m_unk0[8];
    s64 m_unk8;
    s32 m_unk10;
    u8 m_unk14[4];
};
}
SIZE_ASSERT(pead_FixedSafeStringBase, 24);
OFFSET_ASSERT(pead_FixedSafeStringBase, m_unk0, 0);
OFFSET_ASSERT(pead_FixedSafeStringBase, m_unk8, 8);
OFFSET_ASSERT(pead_FixedSafeStringBase, m_unk10, 16);
OFFSET_ASSERT(pead_FixedSafeStringBase, m_unk14, 20);

namespace pead { 
struct MemBlock
{
    u8 m_unk0[18];
    u16 m_unk12;
    u8 m_unk14[4];
    s64 m_unk18;
};
}
SIZE_ASSERT(pead_MemBlock, 32);
OFFSET_ASSERT(pead_MemBlock, m_unk0, 0);
OFFSET_ASSERT(pead_MemBlock, m_unk12, 18);
OFFSET_ASSERT(pead_MemBlock, m_unk14, 20);
OFFSET_ASSERT(pead_MemBlock, m_unk18, 24);
