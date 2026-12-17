#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x88.
class ZlibUncompressor
{
public:
    u8 m_unk0[112]; ///< 0x0
    s64 m_pBuffer; ///< 0x70
    s32 m_bufferSize; ///< 0x78
    s32 m_count; ///< 0x7C
    s32 m_writeOffset; ///< 0x80
    u8 m_unk84[4]; ///< 0x84

    void NoOp();
    s64 myAlloc(void *a0, unsigned int a1, unsigned int a2);
    s64 myFree(void *a0, void *a1);
    ZlibUncompressor();
    ~ZlibUncompressor();
    void SetBuffer(void *buffer, unsigned int size);
    s64 Reset();
    nn::pia::Result Initialize(void *input, int inputSize);
    s64 Finalize();
    nn::pia::Result Uncompress(void *output, int *outputSize);
};
} } }
SIZE_ASSERT(nn::pia::common::ZlibUncompressor, 136);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_unk0, 0);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_pBuffer, 112);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_bufferSize, 120);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_count, 124);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_writeOffset, 128);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_unk84, 132);
