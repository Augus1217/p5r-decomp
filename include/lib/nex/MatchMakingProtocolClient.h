#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MatchMakingProtocolClient
{
    u8 m_unk0[72];
    u16 m_unk48;
    u8 m_unk4a[38];
    u8 m_unk70;
    u8 m_unk71[7];
    ~MatchMakingProtocolClient();
    s64 ExtractCallSpecificResults(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 CreateResponder() const;
    u64 CallUnregisterGathering(nn_nex_ProtocolCallContext*a0, bool*a1, unsigned int const&a2);
    s64 CallMigrateGatheringOwnership(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, nn::nex::qList<unsigned long> const&a2, bool const&a3);
    u64 CallUpdateSessionHost(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, bool const&a2);
    s64 CallGetSessionURLs(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, nn::nex::qList<nn_nex_StationURL>*a2);
    void ProtoReturn_GetSessionUrls(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    s64 ProtoReturn_UpdateSessionHost(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 ProtoReturn_MigrateGatheringOwnership(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    MatchMakingProtocolClient(unsigned short a0);
};
} }
SIZE_ASSERT(nn_nex_MatchMakingProtocolClient, 120);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolClient, m_unk48, 72);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolClient, m_unk70, 112);
OFFSET_ASSERT(nn_nex_MatchMakingProtocolClient, m_unk71, 113);

namespace nn { namespace nex { 
struct MatchMakingServiceDDLDeclarations
{
    // layout unknown: no IDB struct
    s64 Init();
    ~MatchMakingServiceDDLDeclarations();
};
} }
