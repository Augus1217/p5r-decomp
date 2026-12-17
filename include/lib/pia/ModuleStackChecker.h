#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { 
struct ModuleStackChecker
{
    // layout unknown: no IDB struct
    static nn_pia_Result Register(int a0);
    nn_pia_Result Unregister(nn_pia_ModuleType a0);
};
} }
