#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x50.
class NATTraversalProtocolClient
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_isConnected; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pSocket; ///< 0x10
    s64 m_position; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 m_pClientProtocol; ///< 0x28
    u8 m_unk30[24]; ///< 0x30
    u16 m_port; ///< 0x48
    u8 m_unk4a[6]; ///< 0x4A

    s64 CallRelayProbeRequest(nn::nex::Message *a0, long a1, nn::nex::StationURL *a2);
    s64 CallReportNATTraversalResult(nn::nex::Message *a0, unsigned char *a1, bool *a2, unsigned char *a3);
    s64 CallReportNATProperties(nn::nex::Message *a0, unsigned char *a1, unsigned char *a2, unsigned char *a3);
    u64 CallGetRelaySignatureKey(nn::nex::ProtocolCallContext *a0, int *a1, nn::nex::DateTime *a2, nn::nex::String *a3, unsigned short *a4, int *a5, unsigned int *a6);
    NATTraversalProtocolClient(unsigned short a0);
    s64 ProtoReturn_RequestProbeInitiationExt(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 ProtoReturn_ReportNATTraversalResult(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 ProtoReturn_ReportNATProperties(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 ProtoReturn_GetRelaySignatureKey(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 ExtractCallSpecificResults(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    ~NATTraversalProtocolClient();
    s64 CreateResponder() const;
};
} }
SIZE_ASSERT(nn::nex::NATTraversalProtocolClient, 80);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_isConnected, 8);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_unk9, 9);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_pSocket, 16);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_position, 24);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_unk20, 32);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_pClientProtocol, 40);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_unk30, 48);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_port, 72);
OFFSET_ASSERT(nn::nex::NATTraversalProtocolClient, m_unk4a, 74);
