#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NATTraversalRelayProtocol
{
    s64 m_unk0;
    u8 m_unk8[136];
    s64 m_unk90;
    ~NATTraversalRelayProtocol();
    s64 RequestProbeInitiation(nn::nex::qList<nn_nex_StationURL> const&a0);
    s64 InitiateProbe(nn_nex_StationURL const&a0);
    s64 RequestProbeInitiationExt(nn::nex::qList<nn_nex_StationURL> const&a0, nn_nex_StationURL const&a1);
    s64 ReportNATTraversalResult(unsigned int const&a0, bool const&a1, unsigned int const&a2);
    s64 ReportNATProperties(unsigned int const&a0, unsigned int const&a1, unsigned int const&a2);
    s64 GetRelaySignatureKey(int*a0, nn_nex_DateTime*a1, nn_nex_String*a2, unsigned short*a3, int*a4, unsigned int*a5);
    s64 ReportNATTraversalResultDetail(unsigned int const&a0, bool const&a1, int const&a2, unsigned int const&a3);
    s64 SetDefaultCredentials(nn_nex_Credentials*a0);
};
} }
SIZE_ASSERT(nn_nex_NATTraversalRelayProtocol, 152);
OFFSET_ASSERT(nn_nex_NATTraversalRelayProtocol, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NATTraversalRelayProtocol, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NATTraversalRelayProtocol, m_unk90, 144);
