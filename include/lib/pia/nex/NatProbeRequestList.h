#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NatProbeRequestList
{
    // layout unknown: no IDB struct
    static void Trace();
    NatProbeRequestList();
    ~NatProbeRequestList();
};
} } }
