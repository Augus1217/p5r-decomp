#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct Object
{
    // layout unknown: no IDB struct
    static s64 Reset();
    s64 Destroy();
    ~Object();
};
} } }
