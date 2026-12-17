#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct MonitoringDataSender
{
    // layout unknown: no IDB struct
    static s64 CreateOnHeap(nn_pia_common_HeapManager*a1);
    s64 DestroyObject();
};
} } }
