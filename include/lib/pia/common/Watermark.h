#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x28.
class Watermark
{
public:
    s64 m_minimum; ///< 0x0
    s64 m_maximum; ///< 0x8
    s64 m_last; ///< 0x10
    s64 m_count; ///< 0x18
    u8 m_isSet; ///< 0x20
    u8 m_unk21[7]; ///< 0x21

    Watermark();
    u64 SetName(char const*a0);
    ~Watermark();
    void Update(long a0);
    static s64 Cleanup();
};
} } }
SIZE_ASSERT(nn::pia::common::Watermark, 40);
OFFSET_ASSERT(nn::pia::common::Watermark, m_minimum, 0);
OFFSET_ASSERT(nn::pia::common::Watermark, m_maximum, 8);
OFFSET_ASSERT(nn::pia::common::Watermark, m_last, 16);
OFFSET_ASSERT(nn::pia::common::Watermark, m_count, 24);
OFFSET_ASSERT(nn::pia::common::Watermark, m_isSet, 32);
OFFSET_ASSERT(nn::pia::common::Watermark, m_unk21, 33);
