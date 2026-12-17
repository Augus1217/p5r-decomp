#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct CacheManager
{
    // layout unknown: no IDB struct
    CacheManager();
    ~CacheManager();
};
} }

namespace nn { namespace nex { s64 InvokeCallbackOnCompletion(nn_nex_CallContext*a0, nn_nex_UserContext const*a1); } }
