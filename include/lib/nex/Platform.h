#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Platform
{
    // layout unknown: no IDB struct
    u64 Sleep(unsigned int a0);
    s64 GetRandomNumber(unsigned int a0);
    u64 GetRandomSeed();
    s64 GetRealRandomNumber(float a0);
    s64 YieldThread();
    s64 Yield();
};
} }
