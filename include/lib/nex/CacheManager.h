#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class CacheManager
{
public:
    // layout unknown: no IDB struct
    CacheManager();
    ~CacheManager();
};
} }

namespace nn { namespace nex { s64 InvokeCallbackOnCompletion(nn::nex::CallContext *a0, nn::nex::UserContext const*a1); } }
