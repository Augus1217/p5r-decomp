#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class ServicePortOffsetConverter
{
public:
    // layout unknown: no IDB struct
    s64 ServicePortTypeToOffset(nn::nex::ServicePortType a0, nn::nex::TransportProtocol::Type a1);
};
} }
