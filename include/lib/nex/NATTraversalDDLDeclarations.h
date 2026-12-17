#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NATTraversalDDLDeclarations
{
    // layout unknown: no IDB struct
    s64 Init();
    ~NATTraversalDDLDeclarations();
    static s64 Create();
};
} }
