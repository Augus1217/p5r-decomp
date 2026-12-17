#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Chrono
{
    // layout unknown: no IDB struct
    Chrono();
    void Reset();
    ~Chrono();
    s64 Start();
    s64 UpdateAccumulatedTime();
};
} }
