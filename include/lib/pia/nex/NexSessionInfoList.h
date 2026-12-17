#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexSessionInfoList
{
    // layout unknown: no IDB struct
    static s64 Create(nn_pia_common_HeapManager*a0, unsigned int a1);
    void *Destroy(void*a0);
    NexSessionInfoList(unsigned short a0);
};
} } }
