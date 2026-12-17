#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x78.
class MatchMakingProtocolClient
{
public:
    u8 m_unk0[72]; ///< 0x0
    u16 m_protocolId; ///< 0x48
    u8 m_unk4a[38]; ///< 0x4A
    u8 m_isEnabled; ///< 0x70
    u8 m_unk71[7]; ///< 0x71

    u64 CallUnregisterGathering(nn::nex::ProtocolCallContext *a0, bool *a1, unsigned int const&a2);
    s64 CallMigrateGatheringOwnership(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, nn::nex::qList<unsigned long> const&a2, bool const&a3);
    u64 CallUpdateSessionHost(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, bool const&a2);
    s64 CallGetSessionURLs(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, nn::nex::qList<nn::nex::StationURL>*a2);
    void ProtoReturn_GetSessionUrls(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    s64 ProtoReturn_UpdateSessionHost(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 ProtoReturn_MigrateGatheringOwnership(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 ExtractCallSpecificResults(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    MatchMakingProtocolClient(unsigned short a0);
    ~MatchMakingProtocolClient();
    s64 CreateResponder() const;
};
} }
SIZE_ASSERT(nn::nex::MatchMakingProtocolClient, 120);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolClient, m_unk0, 0);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolClient, m_protocolId, 72);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolClient, m_isEnabled, 112);
OFFSET_ASSERT(nn::nex::MatchMakingProtocolClient, m_unk71, 113);

namespace nn { namespace nex { 
class MatchMakingServiceDDLDeclarations
{
public:
    // layout unknown: no IDB struct
    s64 Init();
    ~MatchMakingServiceDDLDeclarations();
};
} }
