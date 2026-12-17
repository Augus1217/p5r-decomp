#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class LogToClientController
{
public:
    // layout unknown: no IDB struct
    s64 Accumulate();
    s64 Flush(nn::nex::EndPoint *a0);
};
} }
