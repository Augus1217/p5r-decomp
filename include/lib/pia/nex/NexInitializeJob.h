#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexInitializeJob
{
    // layout unknown: no IDB struct
    NexInitializeJob();
    ~NexInitializeJob();
    static s64 Destroy(nn_pia_common_Job*a0);
};
} } }
