#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct AnyGatheringAdapter
{
    // layout unknown: no IDB struct
    u64 UnregisterUse();
    u64 RegisterPrototype(nn_nex_Gathering*a0);
    s64 UnregisterPrototype(nn_nex_String const&a0);
    s64 CreateObject(nn_nex_String const&a0) const;
    s64 StreamIn(nn_nex_Message*a0, nn_nex_Gathering const&a1) const;
    s64 StreamOut(nn_nex_Message*a0, nn_nex_Gathering**a1) const;
    ~AnyGatheringAdapter();
};
} }

namespace nn { namespace nex { 
struct MatchMakingClient
{
    s64 m_unk0;
    ~MatchMakingClient();
    s64 UpdateProtocolsDefaultCredentials(nn_nex_Credentials*a0);
    MatchMakingClient();
    s64 RegisterPrototype(nn_nex_Gathering*a0);
    s64 UnregisterGathering(nn_nex_ProtocolCallContext*a0, unsigned int a1);
    s64 EndParticipation(nn_nex_ProtocolCallContext*a0, unsigned int a1, nn_nex_String const&a2);
    s64 MigrateGatheringOwnership(nn_nex_ProtocolCallContext*a0, unsigned int a1, nn::nex::qList<unsigned long> const&a2);
    s64 UpdateSessionHost(nn_nex_ProtocolCallContext*a0, unsigned int a1, bool a2);
    s64 GetSessionURLs(nn_nex_ProtocolCallContext*a0, unsigned int a1, nn::nex::qList<nn_nex_StationURL>*a2);
};
} }
SIZE_ASSERT(nn_nex_MatchMakingClient, 8);
OFFSET_ASSERT(nn_nex_MatchMakingClient, m_unk0, 0);
