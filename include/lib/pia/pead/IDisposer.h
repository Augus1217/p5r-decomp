#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
/// Size 0x20.
class IDisposer
{
public:
    enum HeapNullOption : u32
    {
    };
    s64 m_vtable; ///< 0x0
    s64 m_pHeap; ///< 0x8
    s64 m_pNext; ///< 0x10
    s64 m_pPrev; ///< 0x18

    IDisposer();
    IDisposer(pead::Heap *a0, pead::IDisposer::HeapNullOption a1);
    ~IDisposer();
};
}
SIZE_ASSERT(pead::IDisposer, 32);
OFFSET_ASSERT(pead::IDisposer, m_vtable, 0);
OFFSET_ASSERT(pead::IDisposer, m_pHeap, 8);
OFFSET_ASSERT(pead::IDisposer, m_pNext, 16);
OFFSET_ASSERT(pead::IDisposer, m_pPrev, 24);
