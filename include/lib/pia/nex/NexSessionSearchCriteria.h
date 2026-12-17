#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
class NexSessionSearchCriteria
{
public:
    // layout unknown: no IDB struct
    NexSessionSearchCriteria();
    ~NexSessionSearchCriteria();
    s64 Destroy();
    void *Reset();
    s64 Copy(nn::pia::nex::NexSessionSearchCriteria *a0);
};
} } }
