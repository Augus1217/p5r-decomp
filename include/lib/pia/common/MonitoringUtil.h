#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class MonitoringUtil
{
public:
    // layout unknown: no IDB struct
    u64 ResetDispatchTime();
    s64 *RecordDispatchTime();
    static u64 GetDispatchTimeAverage();
    static s64 GetDispatchTimeMax();
    static void ResetStatistics();
    static u64 GetSendTimeAverage();
    static s64 GetSendTimeMax();
};
} } }
