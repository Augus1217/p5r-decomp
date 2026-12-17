#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct ProcessConnectionRequestJob
{
    // layout unknown: no IDB struct
    ProcessConnectionRequestJob();
    ~ProcessConnectionRequestJob();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
};
} } }
