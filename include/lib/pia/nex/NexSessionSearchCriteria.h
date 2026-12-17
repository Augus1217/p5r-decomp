#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexSessionSearchCriteria
{
    // layout unknown: no IDB struct
    NexSessionSearchCriteria();
    ~NexSessionSearchCriteria();
    s64 Destroy();
    void *Reset();
    s64 Copy(nn_pia_nex_NexSessionSearchCriteria*a0);
};
} } }
