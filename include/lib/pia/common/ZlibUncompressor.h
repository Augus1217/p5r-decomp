#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct ZlibUncompressor
{
    u8 m_unk0[112];
    s64 m_unk70;
    s32 m_unk78;
    s32 m_unk7c;
    s32 m_unk80;
    u8 m_unk84[4];
    void NoOp();
    s64 myAlloc(void*a0, unsigned int a1, unsigned int a2);
    s64 myFree(void*a0, void*a1);
    ZlibUncompressor();
    ~ZlibUncompressor();
    void SetBuffer(void*buffer, unsigned int size);
    s64 Reset();
    nn_pia_Result Initialize(void*input, int inputSize);
    s64 Finalize();
    nn_pia_Result Uncompress(void*output, int*outputSize);
};
} } }
SIZE_ASSERT(nn_pia_common_ZlibUncompressor, 136);
OFFSET_ASSERT(nn_pia_common_ZlibUncompressor, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_ZlibUncompressor, m_unk70, 112);
OFFSET_ASSERT(nn_pia_common_ZlibUncompressor, m_unk78, 120);
OFFSET_ASSERT(nn_pia_common_ZlibUncompressor, m_unk7c, 124);
OFFSET_ASSERT(nn_pia_common_ZlibUncompressor, m_unk80, 128);
OFFSET_ASSERT(nn_pia_common_ZlibUncompressor, m_unk84, 132);
