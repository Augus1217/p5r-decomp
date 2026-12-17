#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct IDisposer
{
    enum HeapNullOption : u32
    {
    };
    typedef HeapNullOption pead_IDisposer_HeapNullOption;
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    ~IDisposer();
    IDisposer();
    IDisposer(pead_Heap*a0, pead_IDisposer_HeapNullOption a1);
};
}
typedef pead::IDisposer::HeapNullOption pead_IDisposer_HeapNullOption;
SIZE_ASSERT(pead_IDisposer, 32);
OFFSET_ASSERT(pead_IDisposer, m_unk0, 0);
OFFSET_ASSERT(pead_IDisposer, m_unk8, 8);
OFFSET_ASSERT(pead_IDisposer, m_unk10, 16);
OFFSET_ASSERT(pead_IDisposer, m_unk18, 24);
