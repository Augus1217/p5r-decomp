#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
class NatProbeRequestList
{
public:
    // layout unknown: no IDB struct
    static void Trace();
    NatProbeRequestList();
    ~NatProbeRequestList();
};
} } }
