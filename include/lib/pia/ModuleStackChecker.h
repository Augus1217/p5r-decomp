#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { 
class ModuleStackChecker
{
public:
    // layout unknown: no IDB struct
    static nn::pia::Result Register(int a0);
    nn::pia::Result Unregister(nn::pia::ModuleType a0);
};
} }
