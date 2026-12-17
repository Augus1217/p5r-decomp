#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x78.
class MatchMakingProtocolExtClient
{
public:
    u8 m_unk0[72]; ///< 0x0
    u16 m_protocolId; ///< 0x48
    u8 m_unk4a[38]; ///< 0x4A
    u8 m_isEnabled; ///< 0x70
    u8 m_unk71[7]; ///< 0x71

    u64 CallEndParticipation(nn::nex::ProtocolCallContext *a0, bool *a1, unsigned int const&a2, nn::nex::String const&a3);
    MatchMakingProtocolExtClient(unsigned short a0);
    s64 ExtractCallSpecificResults(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    ~MatchMakingProtocolExtClient();
    s64 CreateResponder() const;
};
} }
SIZE_ASSERT(nn::nex::MatchMakingProtocolExtClient, 120);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolExtClient, m_unk0, 0);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolExtClient, m_protocolId, 72);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolExtClient, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolExtClient, m_isEnabled, 112);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolExtClient, m_unk71, 113);
