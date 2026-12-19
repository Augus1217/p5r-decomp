#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/pead/IDisposer.h"

namespace pead { 
/// Size 0xD8.
class Heap
{
public:
    enum HeapDirection : u32
    {
    };
    s64 m_vtable; ///< 0x0
    s64 m_pParent; ///< 0x8
    u8 m_unk10[16]; ///< 0x10
    s64 m_lock; ///< 0x20
    s64 m_name; ///< 0x28
    s64 m_pBuffer; ///< 0x30
    s64 m_size; ///< 0x38
    s64 m_pOwner; ///< 0x40
    s64 m_freeNext; ///< 0x48
    s64 m_freePrev; ///< 0x50
    s64 m_freeOffset; ///< 0x58
    s64 m_totalSize; ///< 0x60
    s64 m_peakSize; ///< 0x68
    s64 m_useNext; ///< 0x70
    s64 m_usePrev; ///< 0x78
    s64 m_useOffset; ///< 0x80
    s32 m_direction; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    pead::IDisposer m_criticalSection; ///< 0x90
    u8 m_unkb0[32]; ///< 0xB0
    u16 m_flags; ///< 0xD0
    u16 m_id; ///< 0xD2
    u8 m_unkd4[4]; ///< 0xD4

    Heap(pead::SafeStringBase<char> const&a0, pead::Heap *a1, void *a2, u64 a3, pead::Heap::HeapDirection a4, bool a5);
    ~Heap();
    u64 destruct_();
    s64 dispose_(void const*a0, void const*a1);
    u64 appendDisposer_(pead::IDisposer *a0);
    u64 removeDisposer_(pead::IDisposer *a0);
    s64 findContainHeap_(void const*a0);
    s64 pushBackChild_(pead::Heap *a0);
    s64 dumpYAML(pead::WriteStream &a0, s32 a1) const;
    s64 checkDerivedRuntimeTypeInfo(pead::RuntimeTypeInfo::Interface const*a0) const;
    s64 getRuntimeTypeInfo() const;
    s64 tryRealloc(void *a0, u64 a1, s32 a2);
    void dump() const;
};
}
SIZE_ASSERT(pead::Heap, 216);
OFFSET_ASSERT(pead::Heap, m_vtable, 0);
OFFSET_ASSERT(pead::Heap, m_pParent, 8);
OFFSET_ASSERT(pead::Heap, m_unk10, 16);
OFFSET_ASSERT(pead::Heap, m_lock, 32);
OFFSET_ASSERT(pead::Heap, m_name, 40);
OFFSET_ASSERT(pead::Heap, m_pBuffer, 48);
OFFSET_ASSERT(pead::Heap, m_size, 56);
OFFSET_ASSERT(pead::Heap, m_pOwner, 64);
OFFSET_ASSERT(pead::Heap, m_freeNext, 72);
OFFSET_ASSERT(pead::Heap, m_freePrev, 80);
OFFSET_ASSERT(pead::Heap, m_freeOffset, 88);
OFFSET_ASSERT(pead::Heap, m_totalSize, 96);
OFFSET_ASSERT(pead::Heap, m_peakSize, 104);
OFFSET_ASSERT(pead::Heap, m_useNext, 112);
OFFSET_ASSERT(pead::Heap, m_usePrev, 120);
OFFSET_ASSERT(pead::Heap, m_useOffset, 128);
OFFSET_ASSERT(pead::Heap, m_direction, 136);
OFFSET_ASSERT(pead::Heap, m_unk8c, 140);
OFFSET_ASSERT(pead::Heap, m_criticalSection, 144);
OFFSET_ASSERT(pead::Heap, m_unkb0, 176);
OFFSET_ASSERT(pead::Heap, m_flags, 208);
OFFSET_ASSERT(pead::Heap, m_id, 210);
OFFSET_ASSERT(pead::Heap, m_unkd4, 212);

namespace nn { namespace pia { namespace common { s64 InitializeTickFrequency(); } } }
