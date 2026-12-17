#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MatchMakingProtocolExtClient
{
    u8 m_unk0[72];
    u16 m_unk48;
    u8 m_unk4a[38];
    u8 m_unk70;
    u8 m_unk71[7];
    ~MatchMakingProtocolExtClient();
    s64 ExtractCallSpecificResults(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 CreateResponder() const;
    u64 CallEndParticipation(nn_nex_ProtocolCallContext*a0, bool*a1, unsigned int const&a2, nn_nex_String const&a3);
    MatchMakingProtocolExtClient(unsigned short a0);
};
} }
SIZE_ASSERT(nn_nex_MatchMakingProtocolExtClient, 120);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolExtClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolExtClient, m_unk48, 72);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolExtClient, m_unk4a, 74);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolExtClient, m_unk70, 112);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolExtClient, m_unk71, 113);
