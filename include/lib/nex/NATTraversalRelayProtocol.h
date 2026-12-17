#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x98.
class NATTraversalRelayProtocol
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[136]; ///< 0x8
    s64 m_pImpl; ///< 0x90

    ~NATTraversalRelayProtocol();
    s64 SetDefaultCredentials(nn::nex::Credentials *a0);
    s64 RequestProbeInitiation(nn::nex::qList<nn::nex::StationURL> const&a0);
    s64 RequestProbeInitiationExt(nn::nex::qList<nn::nex::StationURL> const&a0, nn::nex::StationURL const&a1);
    s64 ReportNATTraversalResult(unsigned int const&a0, bool const&a1, unsigned int const&a2);
    s64 ReportNATProperties(unsigned int const&a0, unsigned int const&a1, unsigned int const&a2);
    s64 GetRelaySignatureKey(int *a0, nn::nex::DateTime *a1, nn::nex::String *a2, unsigned short *a3, int *a4, unsigned int *a5);
    s64 ReportNATTraversalResultDetail(unsigned int const&a0, bool const&a1, int const&a2, unsigned int const&a3);
    s64 InitiateProbe(nn::nex::StationURL const&a0);
};
} }
SIZE_ASSERT(nn::nex::NATTraversalRelayProtocol, 152);
OFFSET_ASSERT(nn::nex::NATTraversalRelayProtocol, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NATTraversalRelayProtocol, m_unk8, 8);
OFFSET_ASSERT(nn::nex::NATTraversalRelayProtocol, m_pImpl, 144);
