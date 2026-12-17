#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct ProcessDestroyMeshJob
{
    // layout unknown: no IDB struct
    ProcessDestroyMeshJob();
    ~ProcessDestroyMeshJob();
    static s64 Destroy(nn_pia_common_Job*a0);
    void Trace(nn_pia_common_TraceFlag const&a0) const;
};
} } }
