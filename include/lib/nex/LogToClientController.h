#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct LogToClientController
{
    // layout unknown: no IDB struct
    s64 Accumulate();
    s64 Flush(nn_nex_EndPoint*a0);
};
} }
