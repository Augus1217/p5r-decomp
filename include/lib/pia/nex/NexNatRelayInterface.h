#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x20.
class NexNatRelayInterface
{
public:
    u8 m_unk0[8]; ///< 0x0
    s64 m_pProtocolClient; ///< 0x8
    s64 m_pLocator; ///< 0x10
    s64 m_pCallContext; ///< 0x18

    void RegisterRelayClient(nn::nex::NATTraversalRelayClient *a0);
    void UnregisterRelayClient();
    s64 RelayProbeRequest(nn::nex::qList<nn::nex::StationURL> const&a0, nn::nex::StationURL const&a1);
    s64 RequestProbe(nn::nex::StationURL const&a0);
    s64 ReportNATTraversalResult(unsigned int const&a0, bool const&a1, unsigned int const&a2);
    s64 ReportNATProperties(unsigned int a0, unsigned int a1, unsigned int a2);
    s64 GetRelaySignatureKey(nn::nex::CallContext *a0, nn::nex::RelaySignatureKey *a1);
    s64 UpdateConnectionState(unsigned int a0, nn::nex::StationURL const&a1);
    static void Nop();
    s64 Destroy();
    s64 RelayProbeRequest(nn::nex::qList<nn::nex::StationURL> const&a0);
    s64 CheckCurrentPublicPort(nn::nex::CallContext *a0, nn::nex::InetAddress const&a1, bool a2);
    s64 DetectSimplifiedNATProperties(nn::nex::CallContext *a0, nn::nex::InetAddress const&a1);
    s64 ReportNATTraversalResultDetail(unsigned int const&a0, bool const&a1, nn::nex::NATTraversalResult const&a2, unsigned int &a3);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexNatRelayInterface, 32);
OFFSET_ASSERT(nn::pia::nex::NexNatRelayInterface, m_unk0, 0);
OFFSET_ASSERT(nn::pia::nex::NexNatRelayInterface, m_pProtocolClient, 8);
OFFSET_ASSERT(nn::pia::nex::NexNatRelayInterface, m_pLocator, 16);
OFFSET_ASSERT(nn::pia::nex::NexNatRelayInterface, m_pCallContext, 24);
