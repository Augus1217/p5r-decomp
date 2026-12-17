#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PseudoGlobalVariableList
{
    // layout unknown: no IDB struct
    ~PseudoGlobalVariableList();
    s64 AddVariable(nn_nex_PseudoGlobalVariableRoot*a0);
    s64 RemoveVariable(nn_nex_PseudoGlobalVariableRoot*a0);
    static s64 RegisterDefaults();
};
} }
