#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/_DDL_DataStorePreparePostParam.h"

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

    s32 CallAutoMatchmakeSessionWithParam(nn::nex::CallContext *a0, nn::nex::Message *a1, void *a2);
    s32 CallCreateMatchmakeSessionWithParam(nn::nex::CallContext *context, nn::nex::_DDL_CreateMatchmakeSessionParam *param, void *returnValue);
    s32 CallJoinMatchmakeSessionWithParam(nn::nex::ProtocolCallContext *a0, nn::nex::JoinMatchmakeSessionParam const&a1, nn::nex::MatchmakeSession *a2);
    u64 CallCloseParticipation(nn::nex::ProtocolCallContext *a0, u32 const&a1);
    u64 CallOpenParticipation(nn::nex::ProtocolCallContext *a0, u32 const&a1);
    u64 CallModifyCurrentGameAttribute(nn::nex::ProtocolCallContext *a0, u32 const&a1, u32 const&a2, u32 const&a3);
    s32 CallUpdateMatchmakeSessionAttribute(nn::nex::ProtocolCallContext *a0, u32 const&a1, nn::nex::qVector<u32> const&a2);
    s32 CallUpdateProgressScore(nn::nex::ProtocolCallContext *a0, u32 const&a1, u8 const&a2);
    s32 CallUpdateMatchmakeSessionPart(nn::nex::ProtocolCallContext *a0, nn::nex::UpdateMatchmakeSessionParam const&a1);
    s32 CallUpdateApplicationBuffer(nn::nex::ProtocolCallContext *a0, u32 const&a1, nn::nex::qVector<u8> const&a2);
    s32 CallFindMatchmakeSessionByGatheringIdDetail(nn::nex::ProtocolCallContext *a0, u32 const&a1, nn::nex::MatchmakeSession *a2);
    s32 CallFindMatchmakeSessionBySessionId(nn::nex::CallContext *context, nn::nex::qList<> *sessionIds, void *returnValue);
    s32 RequestSessionInfo(nn::nex::CallContext *context, u32 id);
    s32 CallRequestSessionInfo(nn::nex::CallContext *context, u8 *id, void *returnValue);
    s32 FindMatchmakeSessionByOwner(nn::nex::CallContext *context, u64 owner);
    s32 CallFindMatchmakeSessionByOwner(nn::nex::CallContext *context, u8 *owner, nn::nex::_DDL_ResultRange *range, void *returnValue);
    s32 CallFindMatchmakeSessionByParticipant(nn::nex::CallContext *context, nn::nex::_DDL_FindMatchmakeSessionByParticipantParam *param, void *returnValue);
    s32 CallBrowseMatchmakeSession(nn::nex::CallContext *context, nn::nex::_DDL_MatchmakeSessionSearchCriteria *criteria, void *returnValue);
    s32 CallCreateCommunity(nn::nex::CallContext *context, nn::nex::_DDL_PersistentGathering *gathering, void *returnValue, nn::nex::String *name);
    s32 JoinCommunity(nn::nex::CallContext *context, u32 gatheringId);
    s32 CallJoinCommunity(nn::nex::CallContext *context, u8 *gatheringId, nn::nex::String *first, nn::nex::String *second);
    s32 CallFindCommunityByGatheringId(nn::nex::ProtocolCallContext *a0, nn::nex::qList<u32> const&a1, nn::nex::qList<nn::nex::PersistentGathering>*a2);
    s32 CallFindOfficialCommunity(nn::nex::ProtocolCallContext *a0, nn::nex::qList<nn::nex::PersistentGathering>*a1, bool const&a2, nn::nex::ResultRange const&a3);
    s32 CallFindCommunityByParticipant(nn::nex::ProtocolCallContext *a0, nn::nex::qList<nn::nex::PersistentGathering>*a1, u64 const&a2, nn::nex::ResultRange const&a3);
    s32 CallFindCommunityByOwner(nn::nex::ProtocolCallContext *a0, nn::nex::qList<nn::nex::PersistentGathering>*a1, u64 const&a2, nn::nex::ResultRange const&a3);
    s32 CallUpdateCommunity(nn::nex::ProtocolCallContext *a0, nn::nex::PersistentGathering const&a1);
    s32 CallGenerateMatchmakeSessionSystemPassword(nn::nex::ProtocolCallContext *a0, u32 const&a1, nn::nex::String *a2);
    u64 CallClearMatchmakeSessionSystemPassword(nn::nex::ProtocolCallContext *a0, u32 const&a1);
    MatchmakeExtensionProtocolClient(u16 a0);
    static void Reset();
    static void Clear();
    static void Flush();
    static void Shutdown();
    u32 *ExtractUInt32Result(nn::nex::ProtocolCallContext *a0);
    static void Release();
    static void Stop();
    static void ExtractPersistentGatheringList(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a2);
    static void ExtractGatheringList(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a2);
    void ProtoReturn_UpdateMatchmakeSessionAttribute(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    static s64 ExtractString(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a2);
    void ProtoReturn_UpdateParticipation(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_CreateMatchmakeSession(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_JoinMatchmakeSession(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_UpdateMatchmakeSession(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    void ProtoReturn_CloseParticipation(nn::nex::Message *pMessage, nn::nex::ProtocolCallContext *pContext);
    static void ExtractMatchmakeSessionList(nn::nex::Message *a1, nn::nex::ProtocolCallContext *a2);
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
/// Size 0x1D8.
class MatchmakeExtensionClient
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[312]; ///< 0x8
    nn::nex::MatchmakeExtensionProtocolClient m_extensionProtocolClient; ///< 0x140
    u8 m_unk1b8[24]; ///< 0x1B8
    s64 m_lastUpdateTime; ///< 0x1D0

    s32 FindMatchmakeSessionByGatheringIdDetail(nn::nex::ProtocolCallContext *a0, u32 a1, nn::nex::MatchmakeSession *a2);
    MatchmakeExtensionClient();
    ~MatchmakeExtensionClient();
    s64 UpdateProtocolsDefaultCredentials(nn::nex::Credentials *a0);
    s32 CloseParticipation(nn::nex::ProtocolCallContext *a0, u32 a1);
    s32 OpenParticipation(nn::nex::ProtocolCallContext *a0, u32 a1);
    s32 ModifyMatchmakeSessionAttribute(nn::nex::ProtocolCallContext *a0, u32 a1, u32 a2, u32 a3);
    s32 UpdateMatchmakeSessionAttribute(nn::nex::ProtocolCallContext *a0, u32 a1, u32 *a2);
    s64 UpdateProgressScore(u32 a0, u8 a1);
    s32 UpdateApplicationBuffer(nn::nex::ProtocolCallContext *a0, u32 a1, nn::nex::qVector<u8> a2);
    s32 FindOfficialPersistentGathering(nn::nex::ProtocolCallContext *a0, bool a1, nn::nex::ResultRange const&a2, nn::nex::qList<nn::nex::PersistentGathering>*a3);
    s32 FindPersistentGatheringByParticipant(nn::nex::ProtocolCallContext *a0, u64 a1, nn::nex::ResultRange const&a2, nn::nex::qList<nn::nex::PersistentGathering>*a3);
    s32 FindPersistentGatheringByOwner(nn::nex::ProtocolCallContext *a0, u64 a1, nn::nex::ResultRange const&a2, nn::nex::qList<nn::nex::PersistentGathering>*a3);
    s32 GenerateMatchmakeSessionSystemPassword(nn::nex::ProtocolCallContext *a0, u32 a1, nn::nex::String *a2);
    s32 ClearMatchmakeSessionSystemPassword(nn::nex::ProtocolCallContext *a0, u32 a1);
    s64 GatheringIdToPersistentGatheringCode(u32 a0);
    s32 PersistentGatheringCodeToGatheringId(u64 a0);
    u64 SetPersistentGatheringCodeKey(nn::nex::String const&a0);
    s64 ClearPersistentGatheringCodeKey();
};
} }
SIZE_ASSERT(nn::nex::MatchmakeExtensionClient, 472);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionClient, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionClient, m_unk8, 8);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionClient, m_extensionProtocolClient, 320);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionClient, m_unk1b8, 440);
OFFSET_ASSERT(nn::nex::MatchmakeExtensionClient, m_lastUpdateTime, 464);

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
