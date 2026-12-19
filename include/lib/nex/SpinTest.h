#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class SpinTest
{
public:
    // layout unknown: no IDB struct
    void LeaveOnTimeout();
    s32 SpinOnce(char const*a0, u32 a1, char const*a2);
    SpinTest(u32 a0, u32 a1);
    ~SpinTest();
    s64 GetRemainingTime();
};
} }
