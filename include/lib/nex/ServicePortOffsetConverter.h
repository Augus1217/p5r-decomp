#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ServicePortOffsetConverter
{
    // layout unknown: no IDB struct
    s64 ServicePortTypeToOffset(nn_nex_ServicePortType a0, nn_nex_TransportProtocol_Type a1);
};
} }
