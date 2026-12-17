#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NATTraversalProtocolClient
{
    s64 m_unk0;
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    s64 m_unk28;
    u8 m_unk30[24];
    u16 m_unk48;
    u8 m_unk4a[6];
    ~NATTraversalProtocolClient();
    s64 ExtractCallSpecificResults(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 CreateResponder() const;
    s64 CallRelayProbeRequest(nn_nex_Message*a0, long a1, nn_nex_StationURL*a2);
    s64 CallReportNATTraversalResult(nn_nex_Message*a0, unsigned char*a1, bool*a2, unsigned char*a3);
    s64 CallReportNATProperties(nn_nex_Message*a0, unsigned char*a1, unsigned char*a2, unsigned char*a3);
    u64 CallGetRelaySignatureKey(nn_nex_ProtocolCallContext*a0, int*a1, nn_nex_DateTime*a2, nn_nex_String*a3, unsigned short*a4, int*a5, unsigned int*a6);
    NATTraversalProtocolClient(unsigned short a0);
    s64 ProtoReturn_RequestProbeInitiationExt(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 ProtoReturn_ReportNATTraversalResult(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 ProtoReturn_ReportNATProperties(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 ProtoReturn_GetRelaySignatureKey(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
};
} }
SIZE_ASSERT(nn_nex_NATTraversalProtocolClient, 80);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk9, 9);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk10, 16);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk18, 24);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk20, 32);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk28, 40);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk30, 48);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk48, 72);
OFFSET_ASSERT(nn_nex_NATTraversalProtocolClient, m_unk4a, 74);
