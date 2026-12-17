#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/_DDL_DataStorePreparePostParam.h"

namespace nn { namespace nex { 
struct MatchmakeExtensionClient
{
    s64 m_unk0;
    u8 m_unk8[456];
    s64 m_unk1d0;
    ~MatchmakeExtensionClient();
    s64 UpdateProtocolsDefaultCredentials(nn_nex_Credentials*a0);
    s64 FindMatchmakeSessionByGatheringIdDetail(nn_nex_ProtocolCallContext*a0, unsigned int a1, nn_nex_MatchmakeSession*a2);
    MatchmakeExtensionClient();
    s64 CloseParticipation(nn_nex_ProtocolCallContext*a0, unsigned int a1);
    s64 OpenParticipation(nn_nex_ProtocolCallContext*a0, unsigned int a1);
    s64 ModifyMatchmakeSessionAttribute(nn_nex_ProtocolCallContext*a0, unsigned int a1, unsigned int a2, unsigned int a3);
    s64 UpdateMatchmakeSessionAttribute(nn_nex_ProtocolCallContext*a0, unsigned int a1, unsigned int*a2);
    s64 UpdateProgressScore(unsigned int a0, unsigned char a1);
    s64 UpdateApplicationBuffer(nn_nex_ProtocolCallContext*a0, unsigned int a1, nn::nex::qVector<unsigned char> a2);
    s64 FindOfficialPersistentGathering(nn_nex_ProtocolCallContext*a0, bool a1, nn_nex_ResultRange const&a2, nn::nex::qList<nn_nex_PersistentGathering>*a3);
    s64 FindPersistentGatheringByParticipant(nn_nex_ProtocolCallContext*a0, unsigned long a1, nn_nex_ResultRange const&a2, nn::nex::qList<nn_nex_PersistentGathering>*a3);
    s64 FindPersistentGatheringByOwner(nn_nex_ProtocolCallContext*a0, unsigned long a1, nn_nex_ResultRange const&a2, nn::nex::qList<nn_nex_PersistentGathering>*a3);
    s64 GenerateMatchmakeSessionSystemPassword(nn_nex_ProtocolCallContext*a0, unsigned int a1, nn_nex_String*a2);
    s64 ClearMatchmakeSessionSystemPassword(nn_nex_ProtocolCallContext*a0, unsigned int a1);
    s64 GatheringIdToPersistentGatheringCode(unsigned int a0);
    s64 PersistentGatheringCodeToGatheringId(unsigned long a0);
    u64 SetPersistentGatheringCodeKey(nn_nex_String const&a0);
    s64 ClearPersistentGatheringCodeKey();
};
} }
SIZE_ASSERT(nn_nex_MatchmakeExtensionClient, 472);
OFFSET_ASSERT(nn_nex_MatchmakeExtensionClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MatchmakeExtensionClient, m_unk8, 8);
OFFSET_ASSERT(nn_nex_MatchmakeExtensionClient, m_unk1d0, 464);

namespace nn { namespace nex { 
struct MatchmakeExtensionProtocolClient
{
    s64 m_unk0;
    u8 m_unk8[64];
    u16 m_unk48;
    u8 m_unk4a[38];
    u8 m_unk70;
    u8 m_unk71[7];
    ~MatchmakeExtensionProtocolClient();
    s64 ExtractCallSpecificResults(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 CreateResponder() const;
    s64 CallAutoMatchmakeSessionWithParam(nn_nex_CallContext*a0, nn_nex_Message*a1, void*a2);
    s64 CallCreateMatchmakeSessionWithParam(nn_nex_CallContext*context, nn_nex__DDL_CreateMatchmakeSessionParam*param, void*returnValue);
    s64 CallJoinMatchmakeSessionWithParam(nn_nex_ProtocolCallContext*a0, nn_nex_JoinMatchmakeSessionParam const&a1, nn_nex_MatchmakeSession*a2);
    u64 CallCloseParticipation(nn_nex_ProtocolCallContext*a0, unsigned int const&a1);
    u64 CallOpenParticipation(nn_nex_ProtocolCallContext*a0, unsigned int const&a1);
    u64 CallModifyCurrentGameAttribute(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, unsigned int const&a2, unsigned int const&a3);
    s64 CallUpdateMatchmakeSessionAttribute(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, nn::nex::qVector<unsigned int> const&a2);
    s64 CallUpdateProgressScore(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, unsigned char const&a2);
    s64 CallUpdateMatchmakeSessionPart(nn_nex_ProtocolCallContext*a0, nn_nex_UpdateMatchmakeSessionParam const&a1);
    s64 CallUpdateApplicationBuffer(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, nn::nex::qVector<unsigned char> const&a2);
    s64 CallFindMatchmakeSessionByGatheringIdDetail(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, nn_nex_MatchmakeSession*a2);
    s64 CallFindMatchmakeSessionBySessionId(nn_nex_CallContext*context, nn_nex_qList*sessionIds, void*returnValue);
    s64 RequestSessionInfo(nn_nex_CallContext*context, unsigned int id);
    s64 CallRequestSessionInfo(nn_nex_CallContext*context, unsigned char*id, void*returnValue);
    s64 FindMatchmakeSessionByOwner(nn_nex_CallContext*context, unsigned long owner);
    s64 CallFindMatchmakeSessionByOwner(nn_nex_CallContext*context, unsigned char*owner, nn_nex__DDL_ResultRange*range, void*returnValue);
    s64 CallFindMatchmakeSessionByParticipant(nn_nex_CallContext*context, nn_nex__DDL_FindMatchmakeSessionByParticipantParam*param, void*returnValue);
    s64 CallBrowseMatchmakeSession(nn_nex_CallContext*context, nn_nex__DDL_MatchmakeSessionSearchCriteria*criteria, void*returnValue);
    s64 CallCreateCommunity(nn_nex_CallContext*context, nn_nex__DDL_PersistentGathering*gathering, void*returnValue, nn_nex_String*name);
    s64 JoinCommunity(nn_nex_CallContext*context, unsigned int gatheringId);
    s64 CallJoinCommunity(nn_nex_CallContext*context, unsigned char*gatheringId, nn_nex_String*first, nn_nex_String*second);
    s64 CallFindCommunityByGatheringId(nn_nex_ProtocolCallContext*a0, nn::nex::qList<unsigned int> const&a1, nn::nex::qList<nn_nex_PersistentGathering>*a2);
    s64 CallFindOfficialCommunity(nn_nex_ProtocolCallContext*a0, nn::nex::qList<nn_nex_PersistentGathering>*a1, bool const&a2, nn_nex_ResultRange const&a3);
    s64 CallFindCommunityByParticipant(nn_nex_ProtocolCallContext*a0, nn::nex::qList<nn_nex_PersistentGathering>*a1, unsigned long const&a2, nn_nex_ResultRange const&a3);
    s64 CallFindCommunityByOwner(nn_nex_ProtocolCallContext*a0, nn::nex::qList<nn_nex_PersistentGathering>*a1, unsigned long const&a2, nn_nex_ResultRange const&a3);
    s64 CallUpdateCommunity(nn_nex_ProtocolCallContext*a0, nn_nex_PersistentGathering const&a1);
    s64 CallGenerateMatchmakeSessionSystemPassword(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, nn_nex_String*a2);
    u64 CallClearMatchmakeSessionSystemPassword(nn_nex_ProtocolCallContext*a0, unsigned int const&a1);
    MatchmakeExtensionProtocolClient(unsigned short a0);
    static void Reset();
    static void Clear();
    static void Flush();
    static void Shutdown();
    u32 *ExtractUInt32Result(nn_nex_ProtocolCallContext*a0);
    static void Release();
    static void Stop();
    static void ExtractPersistentGatheringList(nn_nex_Message*a1, nn_nex_ProtocolCallContext*a1_);
    static void ExtractGatheringList(nn_nex_Message*a1, nn_nex_ProtocolCallContext*a1_);
    void ProtoReturn_UpdateMatchmakeSessionAttribute(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    static s64 ExtractString(nn_nex_Message*a1, nn_nex_ProtocolCallContext*a1_);
    void ProtoReturn_UpdateParticipation(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    void ProtoReturn_CreateMatchmakeSession(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    void ProtoReturn_JoinMatchmakeSession(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    void ProtoReturn_UpdateMatchmakeSession(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    void ProtoReturn_CloseParticipation(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    static void ExtractMatchmakeSessionList(nn_nex_Message*a1, nn_nex_ProtocolCallContext*a1_);
    void ProtoReturn_GetMatchmakeSession(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    void ProtoReturn_BrowseMatchmakeSession(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    void ExtractList(nn_nex_ProtocolCallContext*a0);
    void ProtoReturn_SearchMatchmakeSession(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
    void ProtoReturn_GetPersistentGatheringList(nn_nex_Message*pMessage, nn_nex_ProtocolCallContext*pContext);
};
} }
SIZE_ASSERT(nn_nex_MatchmakeExtensionProtocolClient, 120);
OFFSET_ASSERT(nn_nex_MatchmakeExtensionProtocolClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MatchmakeExtensionProtocolClient, m_unk8, 8);
OFFSET_ASSERT(nn_nex_MatchmakeExtensionProtocolClient, m_unk48, 72);
OFFSET_ASSERT(nn_nex_MatchmakeExtensionProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn_nex_MatchmakeExtensionProtocolClient, m_unk70, 112);
OFFSET_ASSERT(nn_nex_MatchmakeExtensionProtocolClient, m_unk71, 113);

namespace nn { namespace nex { 
template <class T0>
struct qList
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
};
} }
SIZE_ASSERT(nn_nex_qList, 24);
OFFSET_ASSERT(nn_nex_qList, m_unk0, 0);
OFFSET_ASSERT(nn_nex_qList, m_unk8, 8);
OFFSET_ASSERT(nn_nex_qList, m_unk10, 16);
