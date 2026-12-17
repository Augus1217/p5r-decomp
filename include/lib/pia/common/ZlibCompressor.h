#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct ZlibCompressor
{
    s64 m_unk0;
    s32 m_unk8;
    s32 m_unkc;
    s32 m_unk10;
    u8 m_unk14[4];
    s64 m_unk18;
    s64 m_unk20;
    s32 m_unk28;
    u8 m_unk2c[20];
    s32 m_unk40;
    u8 m_unk44[4];
    s64 myAlloc(void*a0, unsigned int a1, unsigned int a2);
    s64 myFree(void*a0, void*a1);
    ZlibCompressor();
    ~ZlibCompressor();
    void Initialize(void*a0, unsigned int a1);
    void Finalize();
    void Startup(unsigned char*a0, unsigned int a1, int a2, int a3, int a4);
    void Cleanup();
    nn_pia_Result Deflate(unsigned char const*a0, unsigned int a1);
    nn_pia_Result *Finish(nn_pia_Result*a0, nn_pia_common_ZlibCompressor*a1, unsigned int*a2);
};
} } }
SIZE_ASSERT(nn_pia_common_ZlibCompressor, 72);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unkc, 12);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk10, 16);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk14, 20);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk18, 24);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk20, 32);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk28, 40);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk2c, 44);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk40, 64);
OFFSET_ASSERT(nn_pia_common_ZlibCompressor, m_unk44, 68);
