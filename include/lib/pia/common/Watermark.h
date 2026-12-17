#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct Watermark
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20;
    u8 m_unk21[7];
    Watermark();
    u64 SetName(char const*a0);
    ~Watermark();
    void Update(long a0);
    static s64 Cleanup();
};
} } }
SIZE_ASSERT(nn_pia_common_Watermark, 40);
OFFSET_ASSERT(nn_pia_common_Watermark, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_Watermark, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_Watermark, m_unk10, 16);
OFFSET_ASSERT(nn_pia_common_Watermark, m_unk18, 24);
OFFSET_ASSERT(nn_pia_common_Watermark, m_unk20, 32);
OFFSET_ASSERT(nn_pia_common_Watermark, m_unk21, 33);
