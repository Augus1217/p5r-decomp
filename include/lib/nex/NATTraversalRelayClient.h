#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x30.
class NATTraversalRelayClient
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pStream; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    s64 m_pConnection; ///< 0x20
    s64 m_pProtocol; ///< 0x28

    s64 Init();
    s64 IsConnected() const;
    NATTraversalRelayClient();
    ~NATTraversalRelayClient();
    s64 ConnectionStateHasChanged();
    s64 UpdateProtocolsDefaultCredentials(nn::nex::Credentials *a0);
    s64 CreateNATTraversalRelayProtocol();
};
} }
SIZE_ASSERT(nn::nex::NATTraversalRelayClient, 48);
OFFSET_ASSERT(nn::nex::NATTraversalRelayClient, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NATTraversalRelayClient, m_unk8, 8);
OFFSET_ASSERT(nn::nex::NATTraversalRelayClient, m_pStream, 16);
OFFSET_ASSERT(nn::nex::NATTraversalRelayClient, m_unk18, 24);
OFFSET_ASSERT(nn::nex::NATTraversalRelayClient, m_pConnection, 32);
OFFSET_ASSERT(nn::nex::NATTraversalRelayClient, m_pProtocol, 40);

namespace nn { namespace nex { 
/// Size 0x98.
class NATTraversalRelayProtocolImpl
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[128]; ///< 0x8
    s64 m_pOwner; ///< 0x88
    s64 m_pRelay; ///< 0x90

    s64 InitiateProbe(nn::nex::StationURL const&a0);
    ~NATTraversalRelayProtocolImpl();
};
} }
SIZE_ASSERT(nn::nex::NATTraversalRelayProtocolImpl, 152);
OFFSET_ASSERT(nn::nex::NATTraversalRelayProtocolImpl, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NATTraversalRelayProtocolImpl, m_unk8, 8);
OFFSET_ASSERT(nn::nex::NATTraversalRelayProtocolImpl, m_pOwner, 136);
OFFSET_ASSERT(nn::nex::NATTraversalRelayProtocolImpl, m_pRelay, 144);
