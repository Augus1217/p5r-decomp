#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
class NexProcessUpdateMeshJob
{
public:
    // layout unknown: no IDB struct
    s64 NotifyMissingStation(nn::pia::transport::StationLocation *a0);
    s64 Destroy();
};
} } }
