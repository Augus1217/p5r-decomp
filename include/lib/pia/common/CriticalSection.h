#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct CriticalSection
{
    // layout unknown: no IDB struct
    CriticalSection(int a0);
    ~CriticalSection();
    s64 Lock();
    s64 Unlock();
};
} } }

namespace nn { namespace pia { namespace common { 
struct Time
{
    u8 unk0[8];
    void SetCurrentTime();
};
} } }
SIZE_ASSERT(nn_pia_common_Time, 8);
OFFSET_ASSERT(nn_pia_common_Time, unk0, 0);
