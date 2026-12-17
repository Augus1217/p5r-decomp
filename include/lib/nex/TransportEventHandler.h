#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class TransportEventHandler
{
public:
    // layout unknown: no IDB struct
    s64 Receive(nn::nex::ConnectionOrientedStream *a0, nn::nex::Buffer *a1, nn::nex::StationURL const*a2);
    s64 ReceiveBroadcast(nn::nex::ConnectionOrientedStream *a0, nn::nex::Buffer *a1, nn::nex::StationURL const*a2);
    s64 DeviceDiscovery(nn::nex::ConnectionOrientedStream *a0, char *a1);
    s64 SwitchToRoutingConnection(nn::nex::EndPoint *a0);
};
} }
