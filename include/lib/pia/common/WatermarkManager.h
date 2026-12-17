#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class WatermarkManager
{
public:
    // layout unknown: no IDB struct
    WatermarkManager();
    s64 GetWatermark(int a0);
};
} } }
