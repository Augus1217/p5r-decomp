#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NexProcessUpdateMeshJob
{
    // layout unknown: no IDB struct
    s64 NotifyMissingStation(nn_pia_transport_StationLocation*a0);
    s64 Destroy();
};
} } }
