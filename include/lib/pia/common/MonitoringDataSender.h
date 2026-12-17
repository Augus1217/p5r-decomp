#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class MonitoringDataSender
{
public:
    // layout unknown: no IDB struct
    static s64 CreateOnHeap(nn::pia::common::HeapManager *a1);
    s64 DestroyObject();
};
} } }
