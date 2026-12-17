#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct TimeSpan
{
    s64 m_unk0;
    static s64 *GetTicksPerMicroSecond();
    u64 GetTicksPerMilliSecond();
    u64 GetTicksPerSecond();
};
} } }
SIZE_ASSERT(nn_pia_common_TimeSpan, 8);
OFFSET_ASSERT(nn_pia_common_TimeSpan, m_unk0, 0);
