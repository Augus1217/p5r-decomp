#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NATTraversalRelayClient
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[8];
    s64 m_unk20;
    s64 m_unk28;
    ~NATTraversalRelayClient();
    s64 IsConnected() const;
    s64 ConnectionStateHasChanged();
    s64 UpdateProtocolsDefaultCredentials(nn_nex_Credentials*a0);
    s64 CreateNATTraversalRelayProtocol();
    s64 Init();
    NATTraversalRelayClient();
};
} }
SIZE_ASSERT(nn_nex_NATTraversalRelayClient, 48);
OFFSET_ASSERT(nn_nex_NATTraversalRelayClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NATTraversalRelayClient, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NATTraversalRelayClient, m_unk10, 16);
OFFSET_ASSERT(nn_nex_NATTraversalRelayClient, m_unk18, 24);
OFFSET_ASSERT(nn_nex_NATTraversalRelayClient, m_unk20, 32);
OFFSET_ASSERT(nn_nex_NATTraversalRelayClient, m_unk28, 40);

namespace nn { namespace nex { 
struct NATTraversalRelayProtocolImpl
{
    s64 m_unk0;
    u8 m_unk8[128];
    s64 m_unk88;
    s64 m_unk90;
    ~NATTraversalRelayProtocolImpl();
    s64 InitiateProbe(nn_nex_StationURL const&a0);
};
} }
SIZE_ASSERT(nn_nex_NATTraversalRelayProtocolImpl, 152);
OFFSET_ASSERT(nn_nex_NATTraversalRelayProtocolImpl, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NATTraversalRelayProtocolImpl, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NATTraversalRelayProtocolImpl, m_unk88, 136);
OFFSET_ASSERT(nn_nex_NATTraversalRelayProtocolImpl, m_unk90, 144);
