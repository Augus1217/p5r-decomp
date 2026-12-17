#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace nex { 
struct MatchmakeParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    ~MatchmakeParam();
    s64 GetTotalScore(unsigned int*a0) const;
    s64 SetCountryCode(nn_nex_String const&a0);
};
} }
SIZE_ASSERT(nn_nex_MatchmakeParam, 24);
OFFSET_ASSERT(nn_nex_MatchmakeParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MatchmakeParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex_MatchmakeParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex_MatchmakeParam, m_unk10, 16);

namespace nn { namespace pia { 
struct Result
{
    s32 m_unk0;
    u8 pad_4[4];
    s64 m_unk4;
    s32 m_unkc;
    u8 pad_14[4];
    Result(nn_pia_Result const&a0);
    s64 operator=(nn_pia_Result const&a0);
    ReturnBuffer24 Translate(nn_err_ErrorResultVariant*a0);
    s64 MakeErrorCode() const;
    bool IsHigherLevel(nn_pia_Result*other);
    void SetExternalErrorCode(nn_err_ErrorResultVariant const&a0);
    static nn_pia_Result Ok();
    static nn_pia_Result MakeSuccess();
    nn_pia_Result Reset();
};
} }
SIZE_ASSERT(nn_pia_Result, 24);
OFFSET_ASSERT(nn_pia_Result, m_unk0, 0);
OFFSET_ASSERT(nn_pia_Result, m_unk4, 8);
OFFSET_ASSERT(nn_pia_Result, m_unkc, 16);

namespace nn { namespace pia { namespace common { 
struct AsyncContext
{
    s32 m_unk0;
    u8 m_unk4[20];
    s64 m_unk18;
    s64 m_unk20;
    AsyncContext();
    void Reset();
    void RegisterCompletionCallback(void (*a0)(nn_pia_Result, void*), void*a1);
    s64 InitiateCall();
    s64 SignalSuccess(nn_pia_Result a0);
    s64 SignalFailure(nn_pia_Result a0);
    u64 SignalCancel();
    void Cancel();
};
} } }
SIZE_ASSERT(nn_pia_common_AsyncContext, 40);
OFFSET_ASSERT(nn_pia_common_AsyncContext, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_AsyncContext, m_unk4, 4);
OFFSET_ASSERT(nn_pia_common_AsyncContext, m_unk18, 24);
OFFSET_ASSERT(nn_pia_common_AsyncContext, m_unk20, 32);

namespace nn { namespace pia { namespace nex { 
struct NexMatchmakeSession
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10;
    u8 m_unk11[7];
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    s64 m_unkc8;
    s64 m_unkd0;
    s64 m_unkd8;
    s64 m_unke0;
    s64 m_unke8;
    s64 m_unkf0;
    s64 m_unkf8;
    s64 m_unk100;
    s64 m_unk108;
    s64 m_unk110;
    s64 m_unk118;
    s64 m_unk120;
    s64 m_unk128;
    s64 m_unk130;
    s32 m_unk138;
    u8 m_unk13c[24];
    s32 m_unk154;
    u8 m_unk158[64];
    s64 m_unk198;
    s64 m_unk1a0;
    s64 m_unk1a8;
    u8 m_unk1b0[100];
    s32 m_unk214;
    u8 m_unk218[168];
    s64 m_unk2c0;
    u8 m_unk2c8;
    u8 m_unk2c9[15];
    s64 m_unk2d8;
    u8 m_unk2e0[624];
    s32 m_unk550;
    u16 m_unk554;
    u8 m_unk556[2];
    s32 m_unk558;
    u8 m_unk55c[4];
    s64 m_unk560;
    ~NexMatchmakeSession();
    void Destroy();
    s64 Cleanup();
    nn_pia_Result RandomMatchmakeSession(nn_pia_common_AsyncContext*a0);
    s64 WaitRandomMatchmakeSession(unsigned int*a0, bool*a1);
    nn_pia_Result BrowseMatchmakeSession(nn_pia_common_AsyncContext*a0);
    s64 WaitBrowseMatchmakeSession();
    s64 GetBrowseMatchmakeSessionResult();
    nn_pia_Result CreateMatchmakeSession(nn_pia_common_AsyncContext*a0);
    s64 WaitCreateMatchmakeSession(unsigned int*a0);
    nn_pia_Result JoinMatchmakeSession(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitJoinMatchmakeSession();
    nn_pia_Result LeaveMatchmakeSession(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitLeaveMatchmakeSession();
    nn_pia_Result UnregisterMatchmakeSession(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitUnregisterMatchmakeSession();
    nn_pia_Result OpenParticipate(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitOpenParticipate();
    nn_pia_Result CloseParticipate(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitCloseParticipate();
    nn_pia_Result GetStationLocation(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitGetStationLocation(nn_pia_transport_StationLocation*a0);
    nn_pia_Result RequestSessionInfo(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitRequestSessionInfo();
    s64 ConvertGatheringIdToPersistentGatheringCode(unsigned int a0);
    s64 ConvertPersistentGatheringCodeToGatheringId(unsigned long a0);
    s64 GetBrowsedCommunityResult();
    nn_pia_Result UpdateMatchmakeSessionHost(unsigned int a0);
    s64 SetMatchmakeOwnerUniqueId(unsigned long a0);
    nn_pia_Result UpdateSelectionPriority(unsigned int a0, unsigned char a1);
    s64 IsUpdatableSelectionPriority(unsigned char a0);
    nn_pia_Result GetSessionInfo(nn_pia_session_ISessionInfo*a0);
    s64 GetSessionInfoPtr();
    static nn_pia_nex_NexMatchmakeSession *Create(nn_pia_common_HeapManager*heapManager);
    void *Destroy(void*a0);
    static s64 IsSessionInfoReady();
    static void Reset();
    NexMatchmakeSession();
    nn_pia_Result Initialize();
    nn_pia_Result Finalize();
    s64 IsMatchmakeHost() const;
    s64 UnregisterSearchCriteria();
    s64 CopyMatchmakeSessionToSessionInfo(nn_nex_MatchmakeSession const*a0, nn_pia_nex_NexSessionInfo*a1);
    nn_pia_Result RandomMatchmakeSessionWithTeam(nn_pia_common_AsyncContext*a0, unsigned long*a1, unsigned short a2, unsigned int a3);
    s64 WaitRandomMatchmakeSessionWithTeam(unsigned int*a0, bool*a1);
    nn_pia_Result RequestSessionInfoWithoutPermission(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitRequestSessionInfoWithoutPermission();
    nn_pia_Result CreateMatchmakeSessionWithTeam(nn_pia_common_AsyncContext*a0, unsigned long*a1, unsigned short a2, unsigned int a3);
    s64 WaitCreateMatchmakeSessionWithTeam(unsigned int*a0);
    nn_pia_Result GenerateSystemPassword(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitGenerateSystemPassword();
    nn_pia_Result ClearSystemPassword(nn_pia_common_AsyncContext*a0, unsigned int a1);
    s64 WaitClearSystemPassword();
    nn_pia_Result JoinMatchmakeSessionWithTeam(nn_pia_common_AsyncContext*a0, unsigned int a1, unsigned long*a2, unsigned short a3, unsigned int a4);
    s64 WaitJoinMatchmakeSessionWithTeam();
    void LeaveMatchmakeSessionCompanion(nn_pia_common_AsyncContext*a0, unsigned int a1, unsigned long a2);
    u64 WaitLeaveMatchmakeSessionCompanion();
    nn_pia_Result ModifyAttribute(nn_pia_common_AsyncContext*a0, unsigned int a1, unsigned int a2, unsigned int a3);
    s64 WaitModifyAttribute();
    nn_pia_Result UpdateAttributes(nn_pia_common_AsyncContext*a0, unsigned int a1, unsigned int*a2);
    s64 WaitUpdateAttributes();
    nn_pia_Result MigrateMatchmakeSessionOwner(nn_pia_common_AsyncContext*a0, unsigned int a1, unsigned long*a2, unsigned short a3);
    s64 WaitMigrateMatchmakeSessionOwner();
    nn_pia_Result UpdateApplicationData(unsigned int*a0, unsigned int a1, long a2, unsigned int a3);
    nn_pia_Result ReflectSettingToMatchmakeSession(nn_pia_session_CreateSessionSetting const*a0, bool a1);
    s64 ConvertSessionTypeToMatchmakeSystemType(nn_pia_nex_SessionType a0);
    void ReflectCreateSetting(nn_pia_session_CreateSessionSetting const*a0, bool a1);
    nn_pia_Result ReflectJoinRandomSetting(nn_pia_session_JoinRandomSessionSetting const*a0, bool a1);
    nn_pia_Result AppendSearchCriteria(long a0);
    void ReflectJoinSetting(nn_pia_session_JoinSessionSetting const*a0);
    nn_pia_Result ReflectUpdateSetting(nn_pia_session_UpdateSessionSetting const*a0, bool a1);
    nn_pia_Result ReflectCreateCommunitySetting(nn_pia_nex_NexCreateCommunitySetting const*a0);
    nn_pia_Result ReflectJoinCommunitySetting(nn_pia_nex_NexJoinCommunitySetting const*a0);
    nn_pia_Result ReflectUpdateCommunitySetting(nn_pia_nex_NexUpdateCommunitySetting const*a0);
    s64 WaitUpdateSessionSetting();
    nn_pia_Result CreateCommunity(nn_pia_common_AsyncContext*a0);
    s64 WaitCreateCommunity();
    nn_pia_Result JoinCommunity(nn_pia_common_AsyncContext*a0);
    s64 WaitJoinCommunity();
    nn_pia_Result UpdateCommunity(nn_pia_common_AsyncContext*a0);
    s64 WaitUpdateCommunity();
    s64 CopyFoundPersistentGatheringToBrowsedCommunityInfoList(nn_nex_PersistentGathering const*a0, nn_pia_nex_NexCommunityInfo*a1);
    void ReflectCommunityIdList(unsigned int const*a0, unsigned int a1);
    nn_pia_Result FindCommunityByGatheringId(nn_pia_common_AsyncContext*a0);
    s64 WaitFindCommunityByGatheringId();
    nn_pia_Result FindCommunityByParticipant(nn_pia_common_AsyncContext*a0, unsigned long a1, unsigned int a2, unsigned int a3);
    s64 WaitFindCommunityByParticipant();
    nn_pia_Result FindOfficialCommunity(nn_pia_common_AsyncContext*a0, bool a1, unsigned int a2, unsigned int a3);
    s64 WaitFindOfficialCommunity();
    nn_pia_Result FindCommunityByOwner(nn_pia_common_AsyncContext*a0, unsigned long a1, unsigned int a2, unsigned int a3);
    s64 WaitFindCommunityByOwner();
    nn_pia_Result FindSessionByOwner(nn_pia_common_AsyncContext*a0, nn_pia_nex_NexSessionSearchCriteriaOwner const&a1);
    s64 WaitFindSessionByOwner();
    nn_pia_Result FindSessionByParticipant(nn_pia_common_AsyncContext*a0, nn_pia_nex_NexSessionSearchCriteriaParticipant const&a1);
    s64 WaitFindSessionByParticipant();
    nn_pia_Result FindSessionBySessionId(nn_pia_common_AsyncContext*a0, nn_pia_nex_NexSessionSearchCriteriaSessionId const&a1);
    s64 WaitFindSessionBySessionId();
    s64 ConvertSelectionMethodToMatchmakeSelectionMethod(nn_pia_nex_SelectionMethod a0);
    s64 IsRandomMatchmakeScoreAvailable() const;
    s64 GetRandomMatchmakeScore() const;
    s64 IsProcessingJoinMatchmakeSession() const;
    void SetTemporaryOwnerChangeEvent(unsigned int a0, unsigned long a1);
    nn_pia_Result SetMatchmakeSessionKey(unsigned char const*a0, unsigned int a1);
    static s64 SetGameMode(unsigned long a0, int a1);
    s64 GetSearchEntry(unsigned int index);
    s64 GetAttributeEntry(unsigned int index);
    u32 GetSearchCount();
    s64 GetSessionEntry(unsigned int index);
    s64 GetCriteriaEntry(unsigned int index);
    u32 GetSessionCount();
    nn_pia_Result ConvertSearchCriteria(long a0, nn_pia_common_InetAddress*a1, long a2);
    nn_pia_Result SetCreateSessionSetting(long a0);
    nn_pia_Result SetSearchCriteria(unsigned int index, nn_pia_session_SessionSearchCriteria*criteria);
    s64 GetOwner();
    s64 GetCriteria(unsigned char index);
    s64 GetSetCount();
    s64 RunMatchmakeStep();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexMatchmakeSession, 1384);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk10, 16);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk11, 17);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk18, 24);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk20, 32);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk28, 40);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk50, 80);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk58, 88);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk68, 104);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk70, 112);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk78, 120);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk80, 128);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk88, 136);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk90, 144);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk98, 152);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unka0, 160);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unka8, 168);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unkb0, 176);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unkb8, 184);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unkc0, 192);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unkc8, 200);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unkd0, 208);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unkd8, 216);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unke0, 224);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unke8, 232);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unkf0, 240);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unkf8, 248);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk100, 256);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk108, 264);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk110, 272);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk118, 280);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk120, 288);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk128, 296);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk130, 304);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk138, 312);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk13c, 316);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk154, 340);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk158, 344);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk198, 408);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk1a0, 416);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk1a8, 424);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk1b0, 432);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk214, 532);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk218, 536);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk2c0, 704);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk2c8, 712);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk2c9, 713);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk2d8, 728);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk2e0, 736);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk550, 1360);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk554, 1364);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk556, 1366);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk558, 1368);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk55c, 1372);
OFFSET_ASSERT(nn_pia_nex_NexMatchmakeSession, m_unk560, 1376);

namespace nn { namespace pia { namespace session { 
struct ISessionInfo
{
    s64 m_unk0;
};
} } }
SIZE_ASSERT(nn_pia_session_ISessionInfo, 8);
OFFSET_ASSERT(nn_pia_session_ISessionInfo, m_unk0, 0);

namespace nn { namespace pia { namespace session { 
struct JoinSessionSetting
{
    s64 m_unk0;
};
} } }
SIZE_ASSERT(nn_pia_session_JoinSessionSetting, 8);
OFFSET_ASSERT(nn_pia_session_JoinSessionSetting, m_unk0, 0);

namespace std { namespace __1 { 
template <class T0>
struct __wrap_iter
{
    u16 m_unk0;
    u8 m_unk2[6];
};
} }
SIZE_ASSERT(std___1___wrap_iter, 8);
OFFSET_ASSERT(std___1___wrap_iter, m_unk0, 0);
OFFSET_ASSERT(std___1___wrap_iter, m_unk2, 2);
