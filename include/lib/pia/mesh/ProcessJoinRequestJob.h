#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct ProcessJoinRequestJob
{
    // layout unknown: no IDB struct
    ProcessJoinRequestJob();
    ~ProcessJoinRequestJob();
    s64 Destroy();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
};
} } }
