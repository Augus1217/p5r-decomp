#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/_DDL_DataStorePreparePostParam.h"

namespace nn { namespace nex { 
/// Size 0x1D8.
class MatchmakeExtensionClient
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[456]; ///< 0x8
    s64 m_lastUpdateTime; ///< 0x1D0

    s64 FindMatchmakeSessionByGatheringIdDetail(nn::nex::ProtocolCallContext *a0, unsigned int a1, nn::nex::MatchmakeSession *a2);
    MatchmakeExtensionClient();
    ~MatchmakeExtensionClient();
    s64 UpdateProtocolsDefaultCredentials(nn::nex::Credentials *a0);
    s64 CloseParticipation(nn::nex::ProtocolCallContext *a0, unsigned int a1);
    s64 OpenParticipation(nn::nex::ProtocolCallContext *a0, unsigned int a1);
    s64 ModifyMatchmakeSessionAttribute(nn::nex::ProtocolCallContext *a0, unsigned int a1, unsigned int a2, unsigned int a3);
    s64 UpdateMatchmakeSessionAttribute(nn::nex::ProtocolCallContext *a0, unsigned int a1, unsigned int *a2);
    s64 UpdateProgressScore(unsigned int a0, unsigned char a1);
    s64 UpdateApplicationBuffer(nn::nex::ProtocolCallContext *a0, unsigned int a1, nn::nex::qVector<unsigned char> a2);
    s64 FindOfficialPersistentGathering(nn::nex::ProtocolCallContext *a0, bool a1, nn::nex::ResultRange const&a2, nn::nex::qList<nn::nex::PersistentGathering>*a3);
    s64 FindPersistentGatheringByParticipant(nn::nex::ProtocolCallContext *a0, unsigned long a1, nn::nex::ResultRange const&a2, nn::nex::qList<nn::nex::PersistentGathering>*a3);
    s64 FindPersistentGatheringByOwner(nn::nex::ProtocolCallContext *a0, unsigned long a1, nn::nex::ResultRange const&a2, nn::nex::qList<nn::nex::PersistentGathering>*a3);
    s64 GenerateMatchmakeSessionSystemPassword(nn::nex::ProtocolCallContext *a0, unsigned int a1, nn::nex::String *a2);
    s64 ClearMatchmakeSessionSystemPassword(nn::nex::ProtocolCallContext *a0, unsigned int a1);
    s64 GatheringIdToPersistentGatheringCode(unsigned int a0);
    s64 PersistentGatheringCodeToGatheringId(unsigned long a0);
    u64 SetPersistentGatheringCodeKey(nn::nex::String const&a0);
    s64 ClearPersistentGatheringCodeKey();
};
} }
SIZE_ASSERT(nn::nex::MatchmakeExtensionClient, 472);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionClient, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionClient, m_unk8, 8);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionClient, m_lastUpdateTime, 464);

namespace nn { namespace nex { 
/// Size 0x78.
class MatchmakeExtensionProtocolClient
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[64]; ///< 0x8
    u16 m_protocolId; ///< 0x48
    u8 m_unk4a[38]; ///< 0x4A
    u8 m_isEnabled; ///< 0x70
    u8 m_unk71[7]; ///< 0x71

    s64 CallAutoMatchmakeSessionWithParam(nn::nex::CallContext *a0, nn::nex::Message *a1, void *a2);
    s64 CallCreateMatchmakeSessionWithParam(nn::nex::CallContext *context, nn::nex::_DDL_CreateMatchmakeSessionParam *param, void *returnValue);
    s64 CallJoinMatchmakeSessionWithParam(nn::nex::ProtocolCallContext *a0, nn::nex::JoinMatchmakeSessionParam const&a1, nn::nex::MatchmakeSession *a2);
    u64 CallCloseParticipation(nn::nex::ProtocolCallContext *a0, unsigned int const&a1);
    u64 CallOpenParticipation(nn::nex::ProtocolCallContext *a0, unsigned int const&a1);
    u64 CallModifyCurrentGameAttribute(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, unsigned int const&a2, unsigned int const&a3);
    s64 CallUpdateMatchmakeSessionAttribute(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, nn::nex::qVector<unsigned int> const&a2);
    s64 CallUpdateProgressScore(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, unsigned char const&a2);
    s64 CallUpdateMatchmakeSessionPart(nn::nex::ProtocolCallContext *a0, nn::nex::UpdateMatchmakeSessionParam const&a1);
    s64 CallUpdateApplicationBuffer(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, nn::nex::qVector<unsigned char> const&a2);
    s64 CallFindMatchmakeSessionByGatheringIdDetail(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, nn::nex::MatchmakeSession *a2);
    s64 CallFindMatchmakeSessionBySessionId(nn::nex::CallContext *context, nn::nex::qList<> *sessionIds, void *returnValue);
    s64 RequestSessionInfo(nn::nex::CallContext *context, unsigned int id);
    s64 CallRequestSessionInfo(nn::nex::CallContext *context, unsigned char *id, void *returnValue);
    s64 FindMatchmakeSessionByOwner(nn::nex::CallContext *context, unsigned long owner);
    s64 CallFindMatchmakeSessionByOwner(nn::nex::CallContext *context, unsigned char *owner, nn::nex::_DDL_ResultRange *range, void *returnValue);
    s64 CallFindMatchmakeSessionByParticipant(nn::nex::CallContext *context, nn::nex::_DDL_FindMatchmakeSessionByParticipantParam *param, void *returnValue);
    s64 CallBrowseMatchmakeSession(nn::nex::CallContext *context, nn::nex::_DDL_MatchmakeSessionSearchCriteria *criteria, void *returnValue);
    s64 CallCreateCommunity(nn::nex::CallContext *context, nn::nex::_DDL_PersistentGathering *gathering, void *returnValue, nn::nex::String *name);
    s64 JoinCommunity(nn::nex::CallContext *context, unsigned int gatheringId);
    s64 CallJoinCommunity(nn::nex::CallContext *context, unsigned char *gatheringId, nn::nex::String *first, nn::nex::String *second);
    s64 CallFindCommunityByGatheringId(nn::nex::ProtocolCallContext *a0, nn::nex::qList<unsigned int> const&a1, nn::nex::qList<nn::nex::PersistentGathering>*a2);
    s64 CallFindOfficialCommunity(nn::nex::ProtocolCallContext *a0, nn::nex::qList<nn::nex::PersistentGathering>*a1, bool const&a2, nn::nex::ResultRange const&a3);
    s64 CallFindCommunityByParticipant(nn::nex::ProtocolCallContext *a0, nn::nex::qList<nn::nex::PersistentGathering>*a1, unsigned long const&a2, nn::nex::ResultRange const&a3);
    s64 CallFindCommunityByOwner(nn::nex::ProtocolCallContext *a0, nn::nex::qList<nn::nex::PersistentGathering>*a1, unsigned long const&a2, nn::nex::ResultRange const&a3);
    s64 CallUpdateCommunity(nn::nex::ProtocolCallContext *a0, nn::nex::PersistentGathering const&a1);
    s64 CallGenerateMatchmakeSessionSystemPassword(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, nn::nex::String *a2);
    u64 CallClearMatchmakeSessionSystemPassword(nn::nex::ProtocolCallContext *a0, unsigned int const&a1);
    MatchmakeExtensionProtocolClient(unsigned short a0);
    static void Reset();
    static void Clear();
    static void Flush();
    static void Shutdown();
    u32 *ExtractUInt32Result(nn::nex::ProtocolCallContext *a0);
    static void Release();
    static void Stop();
    static void ExtractPersistentGatheringList(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a1_);
    static void ExtractGatheringList(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a1_);
    void ProtoReturn_UpdateMatchmakeSessionAttribute(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    static s64 ExtractString(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a1_);
    void ProtoReturn_UpdateParticipation(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_CreateMatchmakeSession(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_JoinMatchmakeSession(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_UpdateMatchmakeSession(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_CloseParticipation(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    static void ExtractMatchmakeSessionList(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a1_);
    void ProtoReturn_GetMatchmakeSession(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_BrowseMatchmakeSession(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ExtractList(nn::nex::ProtocolCallContext *a0);
    void ProtoReturn_SearchMatchmakeSession(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_GetPersistentGatheringList(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    s64 ExtractCallSpecificResults(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    ~MatchmakeExtensionProtocolClient();
    s64 CreateResponder() const;
};
} }
SIZE_ASSERT(nn::nex::MatchmakeExtensionProtocolClient, 120);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionProtocolClient, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionProtocolClient, m_unk8, 8);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionProtocolClient, m_protocolId, 72);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionProtocolClient, m_isEnabled, 112);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionProtocolClient, m_unk71, 113);

namespace nn { namespace nex { 
/// Size 0x18.
template <class T0>
struct qList
{
    s64 m_pPrev; ///< 0x0
    s64 m_pNext; ///< 0x8
    s64 m_count; ///< 0x10
};
} }
SIZE_ASSERT(nn::nex::qList<>, 24);
OFFSET_ASSERT(nn::nex::qList<>, m_pPrev, 0);
OFFSET_ASSERT(nn::nex::qList<>, m_pNext, 8);
OFFSET_ASSERT(nn::nex::qList<>, m_count, 16);
