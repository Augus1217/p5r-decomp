#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class Platform
{
public:
    // layout unknown: no IDB struct
    u64 Sleep(u32 a0);
    s64 GetRandomNumber(u32 a0);
    u64 GetRandomSeed();
    s64 GetRealRandomNumber(f32 a0);
    s64 YieldThread();
    s64 Yield();
};
} }
