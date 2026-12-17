#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct Heap
{
    enum HeapDirection : u32
    {
    };
    typedef HeapDirection pead_Heap_HeapDirection;
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[16];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s32 m_unk88;
    u8 m_unk8c[68];
    u16 m_unkd0;
    u16 m_unkd2;
    u8 m_unkd4[4];
    ~Heap();
    s64 checkDerivedRuntimeTypeInfo(pead_RuntimeTypeInfo_Interface const*a0) const;
    s64 getRuntimeTypeInfo() const;
    s64 tryRealloc(void*a0, unsigned long a1, int a2);
    void dump() const;
    s64 dumpYAML(pead_WriteStream&a0, int a1) const;
    s64 pushBackChild_(pead_Heap*a0);
    Heap(pead::SafeStringBase<char> const&a0, pead_Heap*a1, void*a2, unsigned long a3, pead_Heap_HeapDirection a4, bool a5);
    u64 destruct_();
    s64 dispose_(void const*a0, void const*a1);
    u64 appendDisposer_(pead_IDisposer*a0);
    u64 removeDisposer_(pead_IDisposer*a0);
    s64 findContainHeap_(void const*a0);
};
}
typedef pead::Heap::HeapDirection pead_Heap_HeapDirection;
SIZE_ASSERT(pead_Heap, 216);
OFFSET_ASSERT(pead_Heap, m_unk0, 0);
OFFSET_ASSERT(pead_Heap, m_unk8, 8);
OFFSET_ASSERT(pead_Heap, m_unk10, 16);
OFFSET_ASSERT(pead_Heap, m_unk20, 32);
OFFSET_ASSERT(pead_Heap, m_unk28, 40);
OFFSET_ASSERT(pead_Heap, m_unk30, 48);
OFFSET_ASSERT(pead_Heap, m_unk38, 56);
OFFSET_ASSERT(pead_Heap, m_unk40, 64);
OFFSET_ASSERT(pead_Heap, m_unk48, 72);
OFFSET_ASSERT(pead_Heap, m_unk50, 80);
OFFSET_ASSERT(pead_Heap, m_unk58, 88);
OFFSET_ASSERT(pead_Heap, m_unk60, 96);
OFFSET_ASSERT(pead_Heap, m_unk68, 104);
OFFSET_ASSERT(pead_Heap, m_unk70, 112);
OFFSET_ASSERT(pead_Heap, m_unk78, 120);
OFFSET_ASSERT(pead_Heap, m_unk80, 128);
OFFSET_ASSERT(pead_Heap, m_unk88, 136);
OFFSET_ASSERT(pead_Heap, m_unk8c, 140);
OFFSET_ASSERT(pead_Heap, m_unkd0, 208);
OFFSET_ASSERT(pead_Heap, m_unkd2, 210);
OFFSET_ASSERT(pead_Heap, m_unkd4, 212);

namespace nn { namespace pia { namespace common { s64 InitializeTickFrequency(); } } }
