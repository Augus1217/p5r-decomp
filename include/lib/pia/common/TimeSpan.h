#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x8.
class TimeSpan
{
public:
    s64 m_ticks; ///< 0x0

    static s64 *GetTicksPerMicroSecond();
    u64 GetTicksPerMilliSecond();
    u64 GetTicksPerSecond();
};
} } }
SIZE_ASSERT(nn::pia::common::TimeSpan, 8);
OFFSET_ASSERT(nn::pia::common::TimeSpan, m_ticks, 0);
