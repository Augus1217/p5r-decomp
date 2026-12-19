#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x88.
class ZlibUncompressor
{
public:
    s64 m_pInput; ///< 0x0
    s32 m_inputSize; ///< 0x8
    u8 m_unkc[12]; ///< 0xC
    s64 m_pOutput; ///< 0x18
    s32 m_outputSize; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    s64 m_totalOut; ///< 0x28
    u8 m_unk30[16]; ///< 0x30
    s64 m_pStream; ///< 0x40
    s64 m_pContext; ///< 0x48
    s64 m_pOwner; ///< 0x50
    u8 m_unk58[24]; ///< 0x58
    s64 m_pBuffer; ///< 0x70
    s32 m_bufferSize; ///< 0x78
    s32 m_count; ///< 0x7C
    s32 m_writeOffset; ///< 0x80
    u8 m_unk84[4]; ///< 0x84

    void NoOp();
    s64 myAlloc(void *a0, u32 a1, u32 a2);
    s64 myFree(void *a0, void *a1);
    ZlibUncompressor();
    ~ZlibUncompressor();
    void SetBuffer(void *buffer, u32 size);
    s64 Reset();
    nn::pia::Result Initialize(void *input, s32 inputSize);
    s64 Finalize();
    nn::pia::Result Uncompress(void *output, s32 *outputSize);
};
} } }
SIZE_ASSERT(nn::pia::common::ZlibUncompressor, 136);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_pInput, 0);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_inputSize, 8);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_unkc, 12);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_pOutput, 24);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_outputSize, 32);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_unk24, 36);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_totalOut, 40);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_unk30, 48);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_pStream, 64);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_pContext, 72);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_pOwner, 80);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_unk58, 88);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_pBuffer, 112);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_bufferSize, 120);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_count, 124);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_writeOffset, 128);
OFFSET_ASSERT(nn::pia::common::ZlibUncompressor, m_unk84, 132);
