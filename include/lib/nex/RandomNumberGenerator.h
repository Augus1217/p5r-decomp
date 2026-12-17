#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct RandomNumberGenerator
{
    // layout unknown: no IDB struct
    void SetRandomNumberSeed(unsigned int a0);
    s64 GetRandomNumber(unsigned int a0);
    RandomNumberGenerator();
    ~RandomNumberGenerator();
};
} }
