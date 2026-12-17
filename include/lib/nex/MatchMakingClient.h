#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class AnyGatheringAdapter
{
public:
    // layout unknown: no IDB struct
    u64 UnregisterUse();
    u64 RegisterPrototype(nn::nex::Gathering *a0);
    s64 UnregisterPrototype(nn::nex::String const&a0);
    s64 CreateObject(nn::nex::String const&a0) const;
    s64 StreamIn(nn::nex::Message *a0, nn::nex::Gathering const&a1) const;
    s64 StreamOut(nn::nex::Message *a0, nn::nex::Gathering **a1) const;
    ~AnyGatheringAdapter();
};
} }

namespace nn { namespace nex { 
/// Size 0x8.
class MatchMakingClient
{
public:
    s64 m_pVtable; ///< 0x0

    MatchMakingClient();
    s64 RegisterPrototype(nn::nex::Gathering *a0);
    ~MatchMakingClient();
    s64 UpdateProtocolsDefaultCredentials(nn::nex::Credentials *a0);
    s64 UnregisterGathering(nn::nex::ProtocolCallContext *a0, unsigned int a1);
    s64 EndParticipation(nn::nex::ProtocolCallContext *a0, unsigned int a1, nn::nex::String const&a2);
    s64 MigrateGatheringOwnership(nn::nex::ProtocolCallContext *a0, unsigned int a1, nn::nex::qList<unsigned long> const&a2);
    s64 UpdateSessionHost(nn::nex::ProtocolCallContext *a0, unsigned int a1, bool a2);
    s64 GetSessionURLs(nn::nex::ProtocolCallContext *a0, unsigned int a1, nn::nex::qList<nn::nex::StationURL>*a2);
};
} }
SIZE_ASSERT(nn::nex::MatchMakingClient, 8);
OFFSET_ASSERT(nn::nex::MatchMakingClient, m_pVtable, 0);
