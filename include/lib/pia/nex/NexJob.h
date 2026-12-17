#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexJob
{
    // layout unknown: no IDB struct
    static s64 Destroy();
    static s64 Create(nn_pia_common_HeapManager*a0);
    NexJob();
};
} } }

namespace nn { namespace pia { namespace session { 
struct SessionJob
{
    // layout unknown: no IDB struct
    void *Destroy(void*a0);
    SessionJob();
    static s64 Create(nn_pia_common_HeapManager*a0);
};
} } }
