#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x20.
template <unsigned int T0>
class FixedString
{
public:
    s64 m_pVtbl; ///< 0x0
    s64 m_pBuffer; ///< 0x8
    s32 m_capacity; ///< 0x10
    s32 m_length; ///< 0x14
    s32 m_flags; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
};
} } }
SIZE_ASSERT(nn::pia::common::FixedString<>, 32);
OFFSET_ASSERT(nn::pia::common::FixedString<>, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::common::FixedString<>, m_pBuffer, 8);
OFFSET_ASSERT(nn::pia::common::FixedString<>, m_capacity, 16);
OFFSET_ASSERT(nn::pia::common::FixedString<>, m_length, 20);
OFFSET_ASSERT(nn::pia::common::FixedString<>, m_flags, 24);
OFFSET_ASSERT(nn::pia::common::FixedString<>, m_unk1c, 28);

extern "C" {
s64 j_j__ZdlPv_got_7(void *a0);
}
