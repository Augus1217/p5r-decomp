#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Time
{
    s64 m_unk0;
    ReturnBuffer24 GetTime();
    ReturnBuffer24 ConvertTimeoutToDeadline(unsigned int a0);
    s64 ConvertDeadlineToTimeout(nn_nex_Time a0);
};
} }
SIZE_ASSERT(nn_nex_Time, 8);
OFFSET_ASSERT(nn_nex_Time, m_unk0, 0);
