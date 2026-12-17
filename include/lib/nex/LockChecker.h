#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class LockChecker
{
public:
    // layout unknown: no IDB struct
    void operator=(nn::nex::LockChecker const&a0);
    ~LockChecker();
};
} }
