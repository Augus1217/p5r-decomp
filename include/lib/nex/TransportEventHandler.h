#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct TransportEventHandler
{
    // layout unknown: no IDB struct
    s64 Receive(nn_nex_ConnectionOrientedStream*a0, nn_nex_Buffer*a1, nn_nex_StationURL const*a2);
    s64 ReceiveBroadcast(nn_nex_ConnectionOrientedStream*a0, nn_nex_Buffer*a1, nn_nex_StationURL const*a2);
    s64 DeviceDiscovery(nn_nex_ConnectionOrientedStream*a0, char*a1);
    s64 SwitchToRoutingConnection(nn_nex_EndPoint*a0);
};
} }
