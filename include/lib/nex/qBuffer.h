#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x38.
class qBuffer
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isOwned; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_pBegin; ///< 0x10
    s64 m_pEnd; ///< 0x18
    s64 m_pCapEnd; ///< 0x20
    s64 m_size; ///< 0x28
    s64 m_offset; ///< 0x30

    nn::nex::qBuffer *Init(void const*data, unsigned long size);
    qBuffer(unsigned long a0, unsigned long a1);
    nn::nex::qBuffer *Assign(nn::nex::qBuffer const*other);
    ~qBuffer();
    u64 clear();
    void resize(unsigned long a0, unsigned char const*a1, unsigned long a2);
    u64 push_back(unsigned char const*a0, unsigned long a1);
};
} }
SIZE_ASSERT(nn::nex::qBuffer, 56);
OFFSET_ASSERT(nn::nex::qBuffer, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::qBuffer, m_unk8, 8);
OFFSET_ASSERT(nn::nex::qBuffer, m_isOwned, 12);
OFFSET_ASSERT(nn::nex::qBuffer, m_unkd, 13);
OFFSET_ASSERT(nn::nex::qBuffer, m_pBegin, 16);
OFFSET_ASSERT(nn::nex::qBuffer, m_pEnd, 24);
OFFSET_ASSERT(nn::nex::qBuffer, m_pCapEnd, 32);
OFFSET_ASSERT(nn::nex::qBuffer, m_size, 40);
OFFSET_ASSERT(nn::nex::qBuffer, m_offset, 48);
