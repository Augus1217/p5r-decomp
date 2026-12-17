#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct SystemClock
{
    // layout unknown: no IDB struct
    static ReturnBuffer24 GetTimeImpl(bool a0);
    ReturnBuffer24 GetTimeImplCorrectless();
};
} }
