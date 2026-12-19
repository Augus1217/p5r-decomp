#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/String.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x1F0.
class Session
{
public:
    enum ConnectionStatus : u32
    {
    };
    enum DisconnectReason : u32
    {
    };
    enum EventType : u32
    {
    };
    enum MatchmakeStatus : u32
    {
    };
    enum ProcessType : u32
    {
    };
    enum SessionOpenStatus : u32
    {
    };
    struct StartupSetting;
    /// Size 0x2A8.
    struct StartupSetting
    {
        s32 m_timeoutMs; ///< 0x0
        s32 m_sendInterval; ///< 0x4
        s32 m_resendNum; ///< 0x8
        u8 m_unkc[4]; ///< 0xC
        s64 m_pData; ///< 0x10
        nn::pia::common::String m_sessionName; ///< 0x18
        u8 m_unk38[120]; ///< 0x38
        nn::pia::common::String m_password; ///< 0xB0
        u8 m_unkd0[120]; ///< 0xD0
        nn::pia::common::String m_hostName; ///< 0x148
        u8 m_unk168[120]; ///< 0x168
        nn::pia::common::String m_extraInfo; ///< 0x1E0
        u8 m_unk200[120]; ///< 0x200
        u8 m_isPrivate; ///< 0x278
        u8 m_unk279[7]; ///< 0x279
        s64 m_gameMode; ///< 0x280
        s64 m_rankingType; ///< 0x288
        s64 m_targetId; ///< 0x290
        s64 m_userData; ///< 0x298
        u8 m_isJoinable; ///< 0x2A0
        u8 m_isRelayAllowed; ///< 0x2A1
        u8 m_unk2a2[6]; ///< 0x2A2
    };
    s8 m_vptr; ///< 0x0
    u8 m_unk1[7]; ///< 0x1
    s64 m_pMeshLayerController; ///< 0x8
    s64 m_pStatusCheckJob; ///< 0x10
    u64 *m_pRetrieveJob; ///< 0x18
    s64 m_pMatchmakeJob; ///< 0x20
    u64 *m_pCreateMatchmakeJob; ///< 0x28
    s64 m_pJob; ///< 0x30
    s64 m_pLeaveJob; ///< 0x38
    s64 m_pTerminateJob; ///< 0x40
    nn::pia::session::OpenParticipationJob *m_pOpenParticipationJob; ///< 0x48
    nn::pia::session::CloseParticipationJob *m_pCloseParticipationJob; ///< 0x50
    u64 *m_pHostMatchmakeJob; ///< 0x58
    u64 *m_pJoinMatchmakeJob; ///< 0x60
    s64 m_pLogger; ///< 0x68
    s64 m_pJointJob; ///< 0x70
    u64 *m_pSearchMatchmakeJob; ///< 0x78
    u8 m_unk80[32]; ///< 0x80
    s64 m_pCallback; ///< 0xA0
    s64 m_pCallbackContext; ///< 0xA8
    s64 m_pProtocol; ///< 0xB0
    nn::pia::session::StationIdStatusTable *m_pStationIdStatusTable; ///< 0xB8
    u8 m_isFinishing; ///< 0xC0
    u8 m_unkc1[1]; ///< 0xC1
    s16 m_invitationId; ///< 0xC2
    u8 m_unkc4[4]; ///< 0xC4
    nn::pia::session::SessionProtocol *m_pSessionProtocol; ///< 0xC8
    s32 m_mode; ///< 0xD0
    s32 m_subState; ///< 0xD4
    s32 m_status; ///< 0xD8
    u8 m_unkdc[20]; ///< 0xDC
    s64 m_hostPrincipalId; ///< 0xF0
    s64 m_targetPrincipalId; ///< 0xF8
    s64 m_localPrincipalId; ///< 0x100
    u8 m_unk108[8]; ///< 0x108
    s64 m_pAsyncContext; ///< 0x110
    s32 m_stage; ///< 0x118
    u8 m_unk11c[4]; ///< 0x11C
    s64 m_pSendJob; ///< 0x120
    s32 m_flags; ///< 0x128
    u8 m_isSystem; ///< 0x12C
    u8 m_unk12d[3]; ///< 0x12D
    s32 m_revision; ///< 0x130
    s8 m_isOpen; ///< 0x134
    u8 m_isStarted; ///< 0x135
    s16 m_sessionIdBySlot[2]; ///< 0x136
    u8 m_activeSlot; ///< 0x13A
    u8 m_unk13b[29]; ///< 0x13B
    s32 m_pendingNum; ///< 0x158
    u8 m_unk15c[12]; ///< 0x15C
    s32 m_slotSessionIds[4]; ///< 0x168
    s64 m_pList; ///< 0x178
    s32 m_sessionId; ///< 0x180
    u8 m_unk184[20]; ///< 0x184
    s32 m_isHost; ///< 0x198
    s32 m_listNodeOffset; ///< 0x19C
    u8 m_unk1a0[24]; ///< 0x1A0
    s32 m_pendingId; ///< 0x1B8
    u8 m_isLeaving; ///< 0x1BC
    u8 m_unk1bd[33]; ///< 0x1BD
    s16 m_joinNum; ///< 0x1DE
    s16 m_joinIndex; ///< 0x1E0
    u8 m_unk1e2[2]; ///< 0x1E2
    s32 m_matchScore; ///< 0x1E4
    u8 m_isMatchmaking; ///< 0x1E8
    u8 m_unk1e9[3]; ///< 0x1E9
    s32 m_isScoreAvailable; ///< 0x1EC

    s64 UpdateErrorResult(nn::pia::Result *result);
    static nn::pia::Result SetMeshSetting(u8 const*a0);
    Session();
    nn::pia::Result Setup();
    nn::pia::Result Start(u32 *a0);
    void Cleanup();
    s64 RemoveStationId(u64 a0, u8 a1, u64 a2, u32 a3);
    s64 ResetSessionSystemPassword();
    bool IsOpen();
    nn::pia::Result CreateSessionAsync(nn::pia::session::CreateSessionSetting const*a0);
    nn::pia::Result LeaveSessionAsync();
    nn::pia::Result SetSessionSystemPassword(nn::pia::common::String const&a0);
    s32 IsHost() const;
    s32 GetStatus() const;
    s32 GetStationNum() const;
    s64 GetMatchmakeSessionParticipantNum() const;
    s64 UpdateSessionStationInfo();
    s64 GetMatchmakeSessionStationNum() const;
    s32 IsJointSessionHost() const;
    s32 IsHostMigrationEnabled() const;
    s32 GetJointSessionId() const;
    s64 GetJointSessionHostStationId() const;
    s32 GetJoinSessionStateForDebug() const;
    s64 GetJoinMeshState() const;
    s32 GetJoinRandomSessionStateForDebug() const;
    s32 AddNewStationId(u64 a0, u8 a1, u64 a2, u32 a3);
    s32 IsPostponeNotice() const;
    s64 validateStationId(u64 a0);
    nn::pia::Result NoticeJoinEvent(u64 a0);
    nn::pia::Result NoticeLeaveEvent(s64 a0);
    u64 invalidateStationId(u64 a0);
    nn::pia::Result RegisterSessionEventCallback(void (*a0)(nn::pia::session::Session::EventType, u64, void *), void *a1);
    u64 UnregisterSessionEventCallback();
    s64 CheckStatusAtChangeMeshState(nn::pia::session::Session::ConnectionStatus a0, nn::pia::session::Session::DisconnectReason a1, nn::pia::Result a2);
    s64 UpdateSessionConnectionStatus(nn::pia::session::Session::ConnectionStatus a0, nn::pia::session::Session::DisconnectReason a1, nn::pia::Result a2);
    s64 CallSessionEventCallback(nn::pia::session::Session::EventType a0, u64 a1);
    s32 IsProcessingJoin() const;
    s64 NoticeEventCallback(nn::pia::session::Session::EventType a0, nn::pia::StationIndex a1);
    s64 SessionJoiningApprovalCallback(nn::pia::transport::Station::IdentificationToken const*a0);
    s64 GetMeshEventListenerPtr();
    s64 GetDisconnectionEventListener();
    bool IsStationJoined();
    static s64 CheckHostCandidateRanking(u8 a0, char a1);
    s64 GetSessionIdCallback();
    bool IsProcessing();
    nn::pia::Result GetLastResult();
    s64 IsProcessingLeave() const;
    s64 SetJobResult(nn::pia::Result *a0);
    s32 UpdateStationIdToBecomeHost();
    s32 UpdateStationIdToBecomeClient();
    s64 LeaveNoticeToWaitingStationIndex(u8 a0);
    s64 SetNoticeFlag(char enable);
    s64 GetMatchmakeAnalysisToken();
    nn::pia::Result NotifyUnregister(u32 a0);
    nn::pia::Result NotifyLeave(u32 a0, u64 a1);
    nn::pia::Result NotifyOwnershipChange(u32 a0, u64 a1);
    s64 ChangeStatusToDisconnectedSession();
    void ChangeStatusToDisconnectedNetwork();
    s32 GetLocalPlayerCount() const;
    s32 GetSessionOpenStatus() const;
    s32 GetJointSessionOpenStatus() const;
    s32 GetJointSessionProcessType() const;
    s64 SetCurrentSessionOpenStatus(nn::pia::session::Session::SessionOpenStatus a0);
    s64 SetBufferSessionOpenStatus(nn::pia::session::Session::SessionOpenStatus a0);
    void SetCurrentSessionId(u32 a0);
    void SetBufferSessionId(u32 a0);
    s64 SetCurrentMaxParticipantNum(u16 a0);
    s64 SetBufferMaxParticipantNum(u16 a0);
    nn::pia::Result AddRecentPlayRecord(nn::pia::transport::Station *a0);
    s64 GetRecentPlayRecordList();
};
} } }
SIZE_ASSERT(nn::pia::session::Session, 496);
OFFSET_ASSERT(nn::pia::session::Session, m_vptr, 0);
OFFSET_ASSERT(nn::pia::session::Session, m_unk1, 1);
OFFSET_ASSERT(nn::pia::session::Session, m_pMeshLayerController, 8);
OFFSET_ASSERT(nn::pia::session::Session, m_pStatusCheckJob, 16);
OFFSET_ASSERT(nn::pia::session::Session, m_pRetrieveJob, 24);
OFFSET_ASSERT(nn::pia::session::Session, m_pMatchmakeJob, 32);
OFFSET_ASSERT(nn::pia::session::Session, m_pCreateMatchmakeJob, 40);
OFFSET_ASSERT(nn::pia::session::Session, m_pJob, 48);
OFFSET_ASSERT(nn::pia::session::Session, m_pLeaveJob, 56);
OFFSET_ASSERT(nn::pia::session::Session, m_pTerminateJob, 64);
OFFSET_ASSERT(nn::pia::session::Session, m_pOpenParticipationJob, 72);
OFFSET_ASSERT(nn::pia::session::Session, m_pCloseParticipationJob, 80);
OFFSET_ASSERT(nn::pia::session::Session, m_pHostMatchmakeJob, 88);
OFFSET_ASSERT(nn::pia::session::Session, m_pJoinMatchmakeJob, 96);
OFFSET_ASSERT(nn::pia::session::Session, m_pLogger, 104);
OFFSET_ASSERT(nn::pia::session::Session, m_pJointJob, 112);
OFFSET_ASSERT(nn::pia::session::Session, m_pSearchMatchmakeJob, 120);
OFFSET_ASSERT(nn::pia::session::Session, m_unk80, 128);
OFFSET_ASSERT(nn::pia::session::Session, m_pCallback, 160);
OFFSET_ASSERT(nn::pia::session::Session, m_pCallbackContext, 168);
OFFSET_ASSERT(nn::pia::session::Session, m_pProtocol, 176);
OFFSET_ASSERT(nn::pia::session::Session, m_pStationIdStatusTable, 184);
OFFSET_ASSERT(nn::pia::session::Session, m_isFinishing, 192);
OFFSET_ASSERT(nn::pia::session::Session, m_unkc1, 193);
OFFSET_ASSERT(nn::pia::session::Session, m_invitationId, 194);
OFFSET_ASSERT(nn::pia::session::Session, m_unkc4, 196);
OFFSET_ASSERT(nn::pia::session::Session, m_pSessionProtocol, 200);
OFFSET_ASSERT(nn::pia::session::Session, m_mode, 208);
OFFSET_ASSERT(nn::pia::session::Session, m_subState, 212);
OFFSET_ASSERT(nn::pia::session::Session, m_status, 216);
OFFSET_ASSERT(nn::pia::session::Session, m_unkdc, 220);
OFFSET_ASSERT(nn::pia::session::Session, m_hostPrincipalId, 240);
OFFSET_ASSERT(nn::pia::session::Session, m_targetPrincipalId, 248);
OFFSET_ASSERT(nn::pia::session::Session, m_localPrincipalId, 256);
OFFSET_ASSERT(nn::pia::session::Session, m_unk108, 264);
OFFSET_ASSERT(nn::pia::session::Session, m_pAsyncContext, 272);
OFFSET_ASSERT(nn::pia::session::Session, m_stage, 280);
OFFSET_ASSERT(nn::pia::session::Session, m_unk11c, 284);
OFFSET_ASSERT(nn::pia::session::Session, m_pSendJob, 288);
OFFSET_ASSERT(nn::pia::session::Session, m_flags, 296);
OFFSET_ASSERT(nn::pia::session::Session, m_isSystem, 300);
OFFSET_ASSERT(nn::pia::session::Session, m_unk12d, 301);
OFFSET_ASSERT(nn::pia::session::Session, m_revision, 304);
OFFSET_ASSERT(nn::pia::session::Session, m_isOpen, 308);
OFFSET_ASSERT(nn::pia::session::Session, m_isStarted, 309);
OFFSET_ASSERT(nn::pia::session::Session, m_sessionIdBySlot, 310);
OFFSET_ASSERT(nn::pia::session::Session, m_activeSlot, 314);
OFFSET_ASSERT(nn::pia::session::Session, m_unk13b, 315);
OFFSET_ASSERT(nn::pia::session::Session, m_pendingNum, 344);
OFFSET_ASSERT(nn::pia::session::Session, m_unk15c, 348);
OFFSET_ASSERT(nn::pia::session::Session, m_slotSessionIds, 360);
OFFSET_ASSERT(nn::pia::session::Session, m_pList, 376);
OFFSET_ASSERT(nn::pia::session::Session, m_sessionId, 384);
OFFSET_ASSERT(nn::pia::session::Session, m_unk184, 388);
OFFSET_ASSERT(nn::pia::session::Session, m_isHost, 408);
OFFSET_ASSERT(nn::pia::session::Session, m_listNodeOffset, 412);
OFFSET_ASSERT(nn::pia::session::Session, m_unk1a0, 416);
OFFSET_ASSERT(nn::pia::session::Session, m_pendingId, 440);
OFFSET_ASSERT(nn::pia::session::Session, m_isLeaving, 444);
OFFSET_ASSERT(nn::pia::session::Session, m_unk1bd, 445);
OFFSET_ASSERT(nn::pia::session::Session, m_joinNum, 478);
OFFSET_ASSERT(nn::pia::session::Session, m_joinIndex, 480);
OFFSET_ASSERT(nn::pia::session::Session, m_unk1e2, 482);
OFFSET_ASSERT(nn::pia::session::Session, m_matchScore, 484);
OFFSET_ASSERT(nn::pia::session::Session, m_isMatchmaking, 488);
OFFSET_ASSERT(nn::pia::session::Session, m_unk1e9, 489);
OFFSET_ASSERT(nn::pia::session::Session, m_isScoreAvailable, 492);
SIZE_ASSERT(nn::pia::session::Session::StartupSetting, 680);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_timeoutMs, 0);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_sendInterval, 4);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_resendNum, 8);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_unkc, 12);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_pData, 16);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_sessionName, 24);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_unk38, 56);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_password, 176);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_unkd0, 208);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_hostName, 328);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_unk168, 360);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_extraInfo, 480);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_unk200, 512);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_isPrivate, 632);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_unk279, 633);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_gameMode, 640);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_rankingType, 648);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_targetId, 656);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_userData, 664);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_isJoinable, 672);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_isRelayAllowed, 673);
OFFSET_ASSERT(nn::pia::session::Session::StartupSetting, m_unk2a2, 674);
