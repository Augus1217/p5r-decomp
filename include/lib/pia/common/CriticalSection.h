#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class CriticalSection
{
public:
    // layout unknown: no IDB struct
    CriticalSection(int a0);
    ~CriticalSection();
    s64 Lock();
    s64 Unlock();
};
} } }

namespace nn { namespace pia { namespace common { 
/// Size 0x8.
class Time
{
public:
    u8 unk0[8]; ///< 0x0

    void SetCurrentTime();
};
} } }
SIZE_ASSERT(nn::pia::common::Time, 8);
OFFSET_ASSERT(nn::pia::common::Time, unk0, 0);
