#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class PseudoGlobalVariableList
{
public:
    // layout unknown: no IDB struct
    ~PseudoGlobalVariableList();
    s64 AddVariable(nn::nex::PseudoGlobalVariableRoot *a0);
    s64 RemoveVariable(nn::nex::PseudoGlobalVariableRoot *a0);
    static s64 RegisterDefaults();
};
} }
