#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct SyncClock
{
    // layout unknown: no IDB struct
    SyncClock();
    ~SyncClock();
    s64 GetTime() const;
    void SetBaseTime(nn_pia_common_Time const&a0);
    void ClearBaseTime();
};
} } }

namespace nn { namespace pia { namespace mesh { s64 IsSyncClockEnabled(); } } }
