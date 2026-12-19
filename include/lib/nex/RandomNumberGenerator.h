#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class RandomNumberGenerator
{
public:
    // layout unknown: no IDB struct
    void SetRandomNumberSeed(u32 a0);
    s32 GetRandomNumber(u32 a0);
    RandomNumberGenerator();
    ~RandomNumberGenerator();
};
} }
