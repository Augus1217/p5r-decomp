#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct ServiceClient
{
    // layout unknown: no IDB struct
    static s64 PureVirtualCall();
    static s64 ReturnFalse();
    static s64 IsConnected();
    static s64 IsRetryable();
    static void OnConnected();
    static void OnDisconnected();
    static void OnTimeout();
    static s64 HasPendingRequest();
    static void OnReset();
    static s64 CanReconnect();
    static void OnIdle();
    ServiceClient();
};
} } }
