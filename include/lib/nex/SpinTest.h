#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class SpinTest
{
public:
    // layout unknown: no IDB struct
    void LeaveOnTimeout();
    s64 SpinOnce(char const*a0, unsigned int a1, char const*a2);
    SpinTest(unsigned int a0, unsigned int a1);
    ~SpinTest();
    s64 GetRemainingTime();
};
} }
