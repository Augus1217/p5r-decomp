#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct LeaveMeshJob
{
    // layout unknown: no IDB struct
    s64 RegisterExtraCallback(nn_pia_common_AsyncContext*context);
    LeaveMeshJob();
    ~LeaveMeshJob();
    s64 CheckDisconnectDone();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    s64 Destroy();
    static s64 Create(nn_pia_common_HeapManager*a0);
};
} } }
