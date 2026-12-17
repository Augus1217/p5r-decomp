#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
class SyncClock
{
public:
    // layout unknown: no IDB struct
    SyncClock();
    ~SyncClock();
    s64 GetTime() const;
    void SetBaseTime(nn::pia::common::Time const&a0);
    void ClearBaseTime();
};
} } }

namespace nn { namespace pia { namespace mesh { s64 IsSyncClockEnabled(); } } }
