#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x28.
class Key
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_kind; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_dataBegin; ///< 0x10
    s64 m_dataEnd; ///< 0x18
    s64 m_dataCapacity; ///< 0x20

    s64 GetContentPtr();
    s64 GetLength() const;
    void operator=(nn::nex::Key const&a0);
    Key();
    ~Key();
    s64 GetContentPtr() const;
    s64 PrepareContentPtr(unsigned long a0);
};
} }
SIZE_ASSERT(nn::nex::Key, 40);
OFFSET_ASSERT(nn::nex::Key, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Key, m_unk8, 8);
OFFSET_ASSERT(nn::nex::Key, m_kind, 12);
OFFSET_ASSERT(nn::nex::Key, m_unkd, 13);
OFFSET_ASSERT(nn::nex::Key, m_dataBegin, 16);
OFFSET_ASSERT(nn::nex::Key, m_dataEnd, 24);
OFFSET_ASSERT(nn::nex::Key, m_dataCapacity, 32);
