#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class ServiceClient
{
public:
    s64 m_pVtable; ///< 0x0
    s32 m_serviceId; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pConnection; ///< 0x10
    u8 m_isConnected; ///< 0x18
    u8 m_unk19[7]; ///< 0x19

    ServiceClient(unsigned int a0);
    ~ServiceClient();
    s64 GetProtocolRegistry() const;
    s64 UseLocalLoopback(unsigned long a0, unsigned int a1);
    s64 Bind(nn::nex::Credentials *a0);
    s64 Unbind();
    s64 GetConnection(unsigned short a0) const;
    s64 IsConnected() const;
    s64 IsFaulty() const;
    s64 SetDependentRvConnection(nn::nex::ProtocolCallContext *a0) const;
    s64 ConnectionStateHasChanged();
};
} }
SIZE_ASSERT(nn::nex::ServiceClient, 32);
OFFSET_ASSERT(nn::nex::ServiceClient, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ServiceClient, m_serviceId, 8);
OFFSET_ASSERT(nn::nex::ServiceClient, m_unkc, 12);
OFFSET_ASSERT(nn::nex::ServiceClient, m_pConnection, 16);
OFFSET_ASSERT(nn::nex::ServiceClient, m_isConnected, 24);
OFFSET_ASSERT(nn::nex::ServiceClient, m_unk19, 25);
