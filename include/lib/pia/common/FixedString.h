#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
template <unsigned int T0>
struct FixedString
{
    u8 m_unk0[16];
    s32 m_unk10;
    s32 m_unk14;
    s32 m_unk18;
    u8 m_unk1c[4];
};
} } }
SIZE_ASSERT(nn_pia_common_FixedString, 32);
OFFSET_ASSERT(nn_pia_common_FixedString, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_FixedString, m_unk10, 16);
OFFSET_ASSERT(nn_pia_common_FixedString, m_unk14, 20);
OFFSET_ASSERT(nn_pia_common_FixedString, m_unk18, 24);
OFFSET_ASSERT(nn_pia_common_FixedString, m_unk1c, 28);

extern "C" {
s64 j_j__ZdlPv_got_7(void *a0);
}
