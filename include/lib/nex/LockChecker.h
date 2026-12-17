#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct LockChecker
{
    // layout unknown: no IDB struct
    void operator=(nn_nex_LockChecker const&a0);
    ~LockChecker();
};
} }
