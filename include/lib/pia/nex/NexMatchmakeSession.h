#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace nex { 
/// Size 0x18.
class MatchmakeParam
{
public:
    void *m_pVtable; ///< 0x0
    u8 m_mode; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_params; ///< 0x10

    s64 GetTotalScore(unsigned int *a0) const;
    s64 SetCountryCode(nn::nex::String const&a0);
    ~MatchmakeParam();
};
} }
SIZE_ASSERT(nn::nex::MatchmakeParam, 24);
OFFSET_ASSERT(nn::nex::MatchmakeParam, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::MatchmakeParam, m_mode, 8);
OFFSET_ASSERT(nn::nex::MatchmakeParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::MatchmakeParam, m_params, 16);

namespace nn { namespace pia { 
/// Size 0x18.
class Result
{
public:
    s32 m_resultCode; ///< 0x0
    u8 pad_4[4]; ///< 0x4
    s64 m_link; ///< 0x8
    s32 m_flags; ///< 0x10

    Result(nn::pia::Result const&a0);
    s64 operator=(nn::pia::Result const&a0);
    ReturnBuffer24 Translate(nn::err::ErrorResultVariant *a0);
    s64 MakeErrorCode() const;
    bool IsHigherLevel(nn::pia::Result *other);
    void SetExternalErrorCode(nn::err::ErrorResultVariant const&a0);
    static nn::pia::Result Ok();
    static nn::pia::Result MakeSuccess();
    nn::pia::Result Reset();
};
} }
SIZE_ASSERT(nn::pia::Result, 24);
OFFSET_ASSERT(nn::pia::Result, m_resultCode, 0);
OFFSET_ASSERT(nn::pia::Result, m_link, 8);
OFFSET_ASSERT(nn::pia::Result, m_flags, 16);

namespace nn { namespace pia { namespace common { 
/// Size 0x28.
class AsyncContext
{
public:
    s32 m_state; ///< 0x0
    u8 m_unk4[12]; ///< 0x4
    s8 m_pFunc; ///< 0x10
    u8 m_unk11[7]; ///< 0x11
    s64 m_pCallback; ///< 0x18
    s64 m_pUserData; ///< 0x20

    AsyncContext();
    void Reset();
    void RegisterCompletionCallback(void (*a0)(nn::pia::Result, void *), void *a1);
    s64 InitiateCall();
    s64 SignalSuccess(nn::pia::Result a0);
    s64 SignalFailure(nn::pia::Result a0);
    u64 SignalCancel();
    void Cancel();
};
} } }
SIZE_ASSERT(nn::pia::common::AsyncContext, 40);
OFFSET_ASSERT(nn::pia::common::AsyncContext, m_state, 0);
OFFSET_ASSERT(nn::pia::common::AsyncContext, m_unk4, 4);
OFFSET_ASSERT(nn::pia::common::AsyncContext, m_pFunc, 16);
OFFSET_ASSERT(nn::pia::common::AsyncContext, m_unk11, 17);
OFFSET_ASSERT(nn::pia::common::AsyncContext, m_pCallback, 24);
OFFSET_ASSERT(nn::pia::common::AsyncContext, m_pUserData, 32);

namespace nn { namespace pia { namespace nex { 
/// Size 0x568.
class NexMatchmakeSession
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_gatheringId; ///< 0x8
    u8 m_isHost; ///< 0x10
    u8 m_unk11[7]; ///< 0x11
    s64 m_pExtensionClients; ///< 0x18
    s64 m_pProtocolClients; ///< 0x20
    s64 m_pCallbacks; ///< 0x28
    s64 m_pFilters; ///< 0x30
    s64 m_pMatchMakingClient; ///< 0x38
    s64 m_pMatchmakeExtension; ///< 0x40
    s64 m_pExtensionProtocol; ///< 0x48
    s64 m_pExtensionData; ///< 0x50
    s64 m_pClient; ///< 0x58
    s64 m_pNgsInterface; ///< 0x60
    s64 m_pSessionHandler; ///< 0x68
    s64 m_pTransport; ///< 0x70
    s64 m_pSendQueue; ///< 0x78
    s64 m_pNexSession; ///< 0x80
    s64 m_pSessionList; ///< 0x88
    s64 m_pParticipantList; ///< 0x90
    s64 m_pAttributeList; ///< 0x98
    s64 m_pHandler; ///< 0xA0
    s64 m_pSessionParam; ///< 0xA8
    s64 m_pMatchmakeParam; ///< 0xB0
    s64 m_pAutoMatchmakeParam; ///< 0xB8
    s64 m_pCreateParam; ///< 0xC0
    s64 m_pJoinParam; ///< 0xC8
    s64 m_pUpdateParam; ///< 0xD0
    s64 m_pPersistentGathering; ///< 0xD8
    s64 m_pEventQueue; ///< 0xE0
    s64 m_pSession; ///< 0xE8
    s64 m_pTimerList; ///< 0xF0
    s64 m_pResultRange; ///< 0xF8
    s64 m_pCallbackList; ///< 0x100
    s64 m_pBlockListParam; ///< 0x108
    s64 m_pBlockList; ///< 0x110
    s64 m_pNexFacade; ///< 0x118
    s64 m_pName; ///< 0x120
    s64 m_pNotifyList; ///< 0x128
    s64 m_pInetAddress; ///< 0x130
    s32 m_sessionId; ///< 0x138
    u8 m_unk13c[24]; ///< 0x13C
    s32 m_state; ///< 0x154
    u8 m_unk158[64]; ///< 0x158
    s64 m_pCurrentSession; ///< 0x198
    s64 m_handle; ///< 0x1A0
    s64 m_pNetwork; ///< 0x1A8
    u8 m_unk1b0[100]; ///< 0x1B0
    s32 m_joinState; ///< 0x214
    u8 m_unk218[168]; ///< 0x218
    s64 m_pAsyncContext; ///< 0x2C0
    u8 m_isOwner; ///< 0x2C8
    u8 m_unk2c9[3]; ///< 0x2C9
    s32 m_retryCount; ///< 0x2CC
    s64 m_createTime; ///< 0x2D0
    s64 m_timeoutTick; ///< 0x2D8
    u8 m_unk2e0[624]; ///< 0x2E0
    s32 m_sequenceId; ///< 0x550
    u16 m_flags; ///< 0x554
    u8 m_unk556[2]; ///< 0x556
    s32 m_stationId; ///< 0x558
    u8 m_unk55c[4]; ///< 0x55C
    s64 m_principalId; ///< 0x560

    static nn::pia::nex::NexMatchmakeSession *Create(nn::pia::common::HeapManager *heapManager);
    void *Destroy(void *a0);
    static s64 IsSessionInfoReady();
    static void Reset();
    NexMatchmakeSession();
    ~NexMatchmakeSession();
    void Destroy();
    nn::pia::Result Initialize();
    s64 Cleanup();
    nn::pia::Result Finalize();
    s64 GetBrowseMatchmakeSessionResult();
    s64 GetBrowsedCommunityResult();
    nn::pia::Result GetSessionInfo(nn::pia::session::ISessionInfo *a0);
    s64 GetSessionInfoPtr();
    s64 IsMatchmakeHost() const;
    nn::pia::Result RandomMatchmakeSession(nn::pia::common::AsyncContext *a0);
    s64 WaitRandomMatchmakeSession(unsigned int *a0, bool *a1);
    s64 UnregisterSearchCriteria();
    s64 CopyMatchmakeSessionToSessionInfo(nn::nex::MatchmakeSession const*a0, nn::pia::nex::NexSessionInfo *a1);
    nn::pia::Result RandomMatchmakeSessionWithTeam(nn::pia::common::AsyncContext *a0, unsigned long *a1, unsigned short a2, unsigned int a3);
    s64 WaitRandomMatchmakeSessionWithTeam(unsigned int *a0, bool *a1);
    nn::pia::Result RequestSessionInfo(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitRequestSessionInfo();
    nn::pia::Result RequestSessionInfoWithoutPermission(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitRequestSessionInfoWithoutPermission();
    nn::pia::Result BrowseMatchmakeSession(nn::pia::common::AsyncContext *a0);
    s64 WaitBrowseMatchmakeSession();
    nn::pia::Result CreateMatchmakeSession(nn::pia::common::AsyncContext *a0);
    s64 WaitCreateMatchmakeSession(unsigned int *a0);
    nn::pia::Result CreateMatchmakeSessionWithTeam(nn::pia::common::AsyncContext *a0, unsigned long *a1, unsigned short a2, unsigned int a3);
    s64 WaitCreateMatchmakeSessionWithTeam(unsigned int *a0);
    nn::pia::Result OpenParticipate(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitOpenParticipate();
    nn::pia::Result CloseParticipate(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitCloseParticipate();
    nn::pia::Result GenerateSystemPassword(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitGenerateSystemPassword();
    nn::pia::Result ClearSystemPassword(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitClearSystemPassword();
    nn::pia::Result GetStationLocation(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitGetStationLocation(nn::pia::transport::StationLocation *a0);
    nn::pia::Result JoinMatchmakeSession(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitJoinMatchmakeSession();
    nn::pia::Result JoinMatchmakeSessionWithTeam(nn::pia::common::AsyncContext *a0, unsigned int a1, unsigned long *a2, unsigned short a3, unsigned int a4);
    s64 WaitJoinMatchmakeSessionWithTeam();
    nn::pia::Result LeaveMatchmakeSession(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitLeaveMatchmakeSession();
    void LeaveMatchmakeSessionCompanion(nn::pia::common::AsyncContext *a0, unsigned int a1, unsigned long a2);
    u64 WaitLeaveMatchmakeSessionCompanion();
    nn::pia::Result UnregisterMatchmakeSession(nn::pia::common::AsyncContext *a0, unsigned int a1);
    s64 WaitUnregisterMatchmakeSession();
    nn::pia::Result ModifyAttribute(nn::pia::common::AsyncContext *a0, unsigned int a1, unsigned int a2, unsigned int a3);
    s64 WaitModifyAttribute();
    nn::pia::Result UpdateAttributes(nn::pia::common::AsyncContext *a0, unsigned int a1, unsigned int *a2);
    s64 WaitUpdateAttributes();
    nn::pia::Result MigrateMatchmakeSessionOwner(nn::pia::common::AsyncContext *a0, unsigned int a1, unsigned long *a2, unsigned short a3);
    s64 WaitMigrateMatchmakeSessionOwner();
    nn::pia::Result UpdateApplicationData(unsigned int *a0, unsigned int a1, long a2, unsigned int a3);
    nn::pia::Result UpdateSelectionPriority(unsigned int a0, unsigned char a1);
    s64 IsUpdatableSelectionPriority(unsigned char a0);
    nn::pia::Result ReflectSettingToMatchmakeSession(nn::pia::session::CreateSessionSetting const*a0, bool a1);
    s64 ConvertSessionTypeToMatchmakeSystemType(nn::pia::nex::SessionType a0);
    void ReflectCreateSetting(nn::pia::session::CreateSessionSetting const*a0, bool a1);
    nn::pia::Result ReflectJoinRandomSetting(nn::pia::session::JoinRandomSessionSetting const*a0, bool a1);
    nn::pia::Result AppendSearchCriteria(long a0);
    void ReflectJoinSetting(nn::pia::session::JoinSessionSetting const*a0);
    nn::pia::Result ReflectUpdateSetting(nn::pia::session::UpdateSessionSetting const*a0, bool a1);
    nn::pia::Result ReflectCreateCommunitySetting(nn::pia::nex::NexCreateCommunitySetting const*a0);
    nn::pia::Result ReflectJoinCommunitySetting(nn::pia::nex::NexJoinCommunitySetting const*a0);
    nn::pia::Result ReflectUpdateCommunitySetting(nn::pia::nex::NexUpdateCommunitySetting const*a0);
    s64 WaitUpdateSessionSetting();
    nn::pia::Result CreateCommunity(nn::pia::common::AsyncContext *a0);
    s64 WaitCreateCommunity();
    nn::pia::Result JoinCommunity(nn::pia::common::AsyncContext *a0);
    s64 WaitJoinCommunity();
    nn::pia::Result UpdateCommunity(nn::pia::common::AsyncContext *a0);
    s64 WaitUpdateCommunity();
    s64 CopyFoundPersistentGatheringToBrowsedCommunityInfoList(nn::nex::PersistentGathering const*a0, nn::pia::nex::NexCommunityInfo *a1);
    void ReflectCommunityIdList(unsigned int const*a0, unsigned int a1);
    s64 ConvertGatheringIdToPersistentGatheringCode(unsigned int a0);
    s64 ConvertPersistentGatheringCodeToGatheringId(unsigned long a0);
    nn::pia::Result FindCommunityByGatheringId(nn::pia::common::AsyncContext *a0);
    s64 WaitFindCommunityByGatheringId();
    nn::pia::Result FindCommunityByParticipant(nn::pia::common::AsyncContext *a0, unsigned long a1, unsigned int a2, unsigned int a3);
    s64 WaitFindCommunityByParticipant();
    nn::pia::Result FindOfficialCommunity(nn::pia::common::AsyncContext *a0, bool a1, unsigned int a2, unsigned int a3);
    s64 WaitFindOfficialCommunity();
    nn::pia::Result FindCommunityByOwner(nn::pia::common::AsyncContext *a0, unsigned long a1, unsigned int a2, unsigned int a3);
    s64 WaitFindCommunityByOwner();
    nn::pia::Result FindSessionByOwner(nn::pia::common::AsyncContext *a0, nn::pia::nex::NexSessionSearchCriteriaOwner const&a1);
    s64 WaitFindSessionByOwner();
    nn::pia::Result FindSessionByParticipant(nn::pia::common::AsyncContext *a0, nn::pia::nex::NexSessionSearchCriteriaParticipant const&a1);
    s64 WaitFindSessionByParticipant();
    nn::pia::Result FindSessionBySessionId(nn::pia::common::AsyncContext *a0, nn::pia::nex::NexSessionSearchCriteriaSessionId const&a1);
    s64 WaitFindSessionBySessionId();
    nn::pia::Result UpdateMatchmakeSessionHost(unsigned int a0);
    s64 ConvertSelectionMethodToMatchmakeSelectionMethod(nn::pia::nex::SelectionMethod a0);
    s64 SetMatchmakeOwnerUniqueId(unsigned long a0);
    s64 IsRandomMatchmakeScoreAvailable() const;
    s64 GetRandomMatchmakeScore() const;
    s64 IsProcessingJoinMatchmakeSession() const;
    void SetTemporaryOwnerChangeEvent(unsigned int a0, unsigned long a1);
    nn::pia::Result SetMatchmakeSessionKey(unsigned char const*a0, unsigned int a1);
    static s64 SetGameMode(unsigned long a0, int a1);
    s64 GetSearchEntry(unsigned int index);
    s64 GetAttributeEntry(unsigned int index);
    u32 GetSearchCount();
    s64 GetSessionEntry(unsigned int index);
    s64 GetCriteriaEntry(unsigned int index);
    u32 GetSessionCount();
    nn::pia::Result ConvertSearchCriteria(long a0, nn::pia::common::InetAddress *a1, long a2);
    nn::pia::Result SetCreateSessionSetting(long a0);
    nn::pia::Result SetSearchCriteria(unsigned int index, nn::pia::session::SessionSearchCriteria *criteria);
    s64 GetOwner();
    s64 GetCriteria(unsigned char index);
    s64 GetSetCount();
    s64 RunMatchmakeStep();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchmakeSession, 1384);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_gatheringId, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_isHost, 16);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_unk11, 17);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pExtensionClients, 24);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pProtocolClients, 32);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pCallbacks, 40);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pFilters, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pMatchMakingClient, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pMatchmakeExtension, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pExtensionProtocol, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pExtensionData, 80);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pClient, 88);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pNgsInterface, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pSessionHandler, 104);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pTransport, 112);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pSendQueue, 120);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pNexSession, 128);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pSessionList, 136);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pParticipantList, 144);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pAttributeList, 152);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pHandler, 160);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pSessionParam, 168);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pMatchmakeParam, 176);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pAutoMatchmakeParam, 184);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pCreateParam, 192);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pJoinParam, 200);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pUpdateParam, 208);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pPersistentGathering, 216);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pEventQueue, 224);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pSession, 232);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pTimerList, 240);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pResultRange, 248);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pCallbackList, 256);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pBlockListParam, 264);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pBlockList, 272);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pNexFacade, 280);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pName, 288);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pNotifyList, 296);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pInetAddress, 304);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_sessionId, 312);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_unk13c, 316);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_state, 340);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_unk158, 344);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pCurrentSession, 408);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_handle, 416);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pNetwork, 424);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_unk1b0, 432);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_joinState, 532);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_unk218, 536);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_pAsyncContext, 704);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_isOwner, 712);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_unk2c9, 713);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_retryCount, 716);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_createTime, 720);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_timeoutTick, 728);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_unk2e0, 736);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_sequenceId, 1360);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_flags, 1364);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_unk556, 1366);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_stationId, 1368);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_unk55c, 1372);
OFFSET_ASSERT(nn::pia::nex::NexMatchmakeSession, m_principalId, 1376);

namespace nn { namespace pia { namespace session { 
/// Size 0x8.
struct ISessionInfo
{
    s64 m_pVtbl; ///< 0x0
};
} } }
SIZE_ASSERT(nn::pia::session::ISessionInfo, 8);
OFFSET_ASSERT(nn::pia::session::ISessionInfo, m_pVtbl, 0);

namespace nn { namespace pia { namespace session { 
/// Size 0x8.
struct JoinSessionSetting
{
    s64 m_pVtbl; ///< 0x0
};
} } }
SIZE_ASSERT(nn::pia::session::JoinSessionSetting, 8);
OFFSET_ASSERT(nn::pia::session::JoinSessionSetting, m_pVtbl, 0);

namespace std { namespace __1 { 
/// Size 0x8.
template <class T0>
struct __wrap_iter
{
    u16 __value_; ///< 0x0
    u8 m_unk2[5]; ///< 0x2
    s8 __seg_; ///< 0x7
};
} }
SIZE_ASSERT(std::__1::__wrap_iter<>, 8);
OFFSET_ASSERT(std::__1::__wrap_iter<>, __value_, 0);
OFFSET_ASSERT(std::__1::__wrap_iter<>, m_unk2, 2);
OFFSET_ASSERT(std::__1::__wrap_iter<>, __seg_, 7);
