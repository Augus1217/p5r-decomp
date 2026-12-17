#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class Time
{
public:
    s64 m_timestamp; ///< 0x0

    ReturnBuffer24 GetTime();
    ReturnBuffer24 ConvertTimeoutToDeadline(unsigned int a0);
    s64 ConvertDeadlineToTimeout(nn::nex::Time a0);
};
} }
SIZE_ASSERT(nn::nex::Time, 8);
OFFSET_ASSERT(nn::nex::Time, m_timestamp, 0);
