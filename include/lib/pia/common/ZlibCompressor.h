#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x48.
class ZlibCompressor
{
public:
    s64 m_pBuffer; ///< 0x0
    s32 m_bufferSize; ///< 0x8
    s32 m_count; ///< 0xC
    s32 m_writeOffset; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_outSize; ///< 0x18
    s64 m_stream; ///< 0x20
    s32 m_flushMode; ///< 0x28
    u8 m_unk2c[12]; ///< 0x2C
    s64 m_pInput; ///< 0x38
    s32 m_level; ///< 0x40
    u8 m_unk44[4]; ///< 0x44

    s64 myAlloc(void *a0, unsigned int a1, unsigned int a2);
    s64 myFree(void *a0, void *a1);
    ZlibCompressor();
    ~ZlibCompressor();
    void Initialize(void *a0, unsigned int a1);
    void Finalize();
    void Startup(unsigned char *a0, unsigned int a1, int a2, int a3, int a4);
    void Cleanup();
    nn::pia::Result Deflate(unsigned char const*a0, unsigned int a1);
    nn::pia::Result *Finish(nn::pia::Result *a0, nn::pia::common::ZlibCompressor *a1, unsigned int *a2);
};
} } }
SIZE_ASSERT(nn::pia::common::ZlibCompressor, 72);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_pBuffer, 0);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_bufferSize, 8);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_count, 12);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_writeOffset, 16);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_unk14, 20);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_outSize, 24);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_stream, 32);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_flushMode, 40);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_unk2c, 44);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_pInput, 56);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_level, 64);
OFFSET_ASSERT(nn::pia::common::ZlibCompressor, m_unk44, 68);
