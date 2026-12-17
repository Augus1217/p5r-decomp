#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0xF0.
class ServiceClient
{
public:
    u8 m_unk8[232]; ///< 0x8

    virtual ~ServiceClient();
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
SIZE_ASSERT(nn::pia::nex::ServiceClient, 240);
OFFSET_ASSERT(nn::pia::nex::ServiceClient, m_unk8, 8);
