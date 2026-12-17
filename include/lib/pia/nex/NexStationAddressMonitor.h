#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexStationAddressMonitor
{
    // layout unknown: no IDB struct
    static s64 Create(nn_pia_common_HeapManager*a1);
    NexStationAddressMonitor();
    nn_pia_Result ResolveStationAddress(long a0);
};
} } }

namespace nn { namespace pia { namespace nex { nn_pia_Result CreateNatTraversalProtocolResult(); } } }
