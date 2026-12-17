#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexNatRelayInterface
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 Destroy();
    void RegisterRelayClient(nn_nex_NATTraversalRelayClient*a0);
    void UnregisterRelayClient();
    s64 RelayProbeRequest(nn::nex::qList<nn_nex_StationURL> const&a0);
    s64 RelayProbeRequest(nn::nex::qList<nn_nex_StationURL> const&a0, nn_nex_StationURL const&a1);
    s64 CheckCurrentPublicPort(nn_nex_CallContext*a0, nn_nex_InetAddress const&a1, bool a2);
    s64 DetectSimplifiedNATProperties(nn_nex_CallContext*a0, nn_nex_InetAddress const&a1);
    s64 RequestProbe(nn_nex_StationURL const&a0);
    s64 ReportNATTraversalResult(unsigned int const&a0, bool const&a1, unsigned int const&a2);
    s64 ReportNATProperties(unsigned int a0, unsigned int a1, unsigned int a2);
    s64 GetRelaySignatureKey(nn_nex_CallContext*a0, nn_nex_RelaySignatureKey*a1);
    s64 ReportNATTraversalResultDetail(unsigned int const&a0, bool const&a1, nn_nex_NATTraversalResult const&a2, unsigned int&a3);
    s64 UpdateConnectionState(unsigned int a0, nn_nex_StationURL const&a1);
    static void Nop();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexNatRelayInterface, 32);
OFFSET_ASSERT(nn_pia_nex_NexNatRelayInterface, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexNatRelayInterface, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexNatRelayInterface, m_unk10, 16);
OFFSET_ASSERT(nn_pia_nex_NexNatRelayInterface, m_unk18, 24);
