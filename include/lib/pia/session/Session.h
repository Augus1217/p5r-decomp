#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace session { 
struct Session
{
    enum ConnectionStatus : u32
    {
    };
    typedef ConnectionStatus nn_pia_session_Session_ConnectionStatus;
    enum DisconnectReason : u32
    {
    };
    typedef DisconnectReason nn_pia_session_Session_DisconnectReason;
    enum EventType : u32
    {
    };
    typedef EventType nn_pia_session_Session_EventType;
    enum MatchmakeStatus : u32
    {
    };
    typedef MatchmakeStatus nn_pia_session_Session_MatchmakeStatus;
    enum ProcessType : u32
    {
    };
    typedef ProcessType nn_pia_session_Session_ProcessType;
    enum SessionOpenStatus : u32
    {
    };
    typedef SessionOpenStatus nn_pia_session_Session_SessionOpenStatus;
    struct StartupSetting;
    typedef StartupSetting nn_pia_session_Session_StartupSetting;
    struct StartupSetting
    {
        s32 m_unk0;
        s32 m_unk4;
        s32 m_unk8;
        u8 m_unkc[4];
        s64 m_unk10;
        u8 m_unk18[608];
        u8 m_unk278;
        u8 m_unk279[7];
        s64 m_unk280;
        s64 m_unk288;
        s64 m_unk290;
        s64 m_unk298;
        u8 m_unk2a0;
        u8 m_unk2a1;
        u8 m_unk2a2[6];
    };
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    u8 m_unk18[8];
    s64 m_unk20;
    u8 m_unk28[8];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[32];
    s64 m_unk68;
    s64 m_unk70;
    u8 m_unk78[40];
    s64 m_unka0;
    s64 m_unka8;
    u8 m_unkb0[8];
    s64 m_unkb8;
    u8 m_unkc0[16];
    s32 m_unkd0;
    s32 m_unkd4;
    s32 m_unkd8;
    u8 m_unkdc[20];
    s64 m_unkf0;
    s64 m_unkf8;
    s64 m_unk100;
    u8 m_unk108[8];
    s64 m_unk110;
    s32 m_unk118;
    u8 m_unk11c[20];
    s32 m_unk130;
    u8 m_unk134[1];
    u8 m_unk135;
    u8 m_unk136[4];
    u8 m_unk13a;
    u8 m_unk13b[29];
    s32 m_unk158;
    u8 m_unk15c[28];
    s64 m_unk178;
    s32 m_unk180;
    u8 m_unk184[20];
    s32 m_unk198;
    s32 m_unk19c;
    u8 m_unk1a0[24];
    s32 m_unk1b8;
    u8 m_unk1bc[40];
    s32 m_unk1e4;
    u8 m_unk1e8;
    u8 m_unk1e9[7];
    s64 UpdateErrorResult(nn_pia_Result*result);
    static nn_pia_Result SetMeshSetting(unsigned char const*a0);
    Session();
    nn_pia_Result Setup();
    nn_pia_Result Start(unsigned int*a0);
    void Cleanup();
    s64 RemoveStationId(unsigned long a0, unsigned char a1, unsigned long a2, unsigned int a3);
    s64 ResetSessionSystemPassword();
    bool IsOpen();
    nn_pia_Result CreateSessionAsync(nn_pia_session_CreateSessionSetting const*a0);
    nn_pia_Result LeaveSessionAsync();
    nn_pia_Result SetSessionSystemPassword(nn_pia_common_String const&a0);
    s64 IsHost() const;
    s64 GetStatus() const;
    s64 GetStationNum() const;
    s64 GetMatchmakeSessionParticipantNum() const;
    s64 UpdateSessionStationInfo();
    s64 GetMatchmakeSessionStationNum() const;
    s64 IsJointSessionHost() const;
    s64 IsHostMigrationEnabled() const;
    s64 GetJointSessionId() const;
    s64 GetJointSessionHostStationId() const;
    s64 GetJoinSessionStateForDebug() const;
    s64 GetJoinMeshState() const;
    s64 GetJoinRandomSessionStateForDebug() const;
    s64 AddNewStationId(unsigned long a0, unsigned char a1, unsigned long a2, unsigned int a3);
    s64 IsPostponeNotice() const;
    s64 validateStationId(unsigned long a0);
    nn_pia_Result NoticeJoinEvent(unsigned long a0);
    nn_pia_Result NoticeLeaveEvent(long a0);
    u64 invalidateStationId(unsigned long a0);
    nn_pia_Result RegisterSessionEventCallback(void (*a0)(nn_pia_session_Session_EventType, unsigned long, void*), void*a1);
    u64 UnregisterSessionEventCallback();
    s64 CheckStatusAtChangeMeshState(nn_pia_session_Session_ConnectionStatus a0, nn_pia_session_Session_DisconnectReason a1, nn_pia_Result a2);
    s64 UpdateSessionConnectionStatus(nn_pia_session_Session_ConnectionStatus a0, nn_pia_session_Session_DisconnectReason a1, nn_pia_Result a2);
    s64 CallSessionEventCallback(nn_pia_session_Session_EventType a0, unsigned long a1);
    s64 IsProcessingJoin() const;
    s64 NoticeEventCallback(nn_pia_session_Session_EventType a0, nn_pia_StationIndex a1);
    s64 SessionJoiningApprovalCallback(nn_pia_transport_Station_IdentificationToken const*a0);
    s64 GetMeshEventListenerPtr();
    s64 GetDisconnectionEventListener();
    bool IsStationJoined();
    static s64 CheckHostCandidateRanking(unsigned char a0, char a1);
    s64 GetSessionIdCallback();
    bool IsProcessing();
    nn_pia_Result GetLastResult();
    s64 IsProcessingLeave() const;
    s64 SetJobResult(nn_pia_Result*a0);
    s64 UpdateStationIdToBecomeHost();
    s64 UpdateStationIdToBecomeClient();
    s64 LeaveNoticeToWaitingStationIndex(unsigned char a0);
    s64 SetNoticeFlag(char enable);
    s64 GetMatchmakeAnalysisToken();
    nn_pia_Result NotifyUnregister(unsigned int a0);
    nn_pia_Result NotifyLeave(unsigned int a0, unsigned long a1);
    nn_pia_Result NotifyOwnershipChange(unsigned int a0, unsigned long a1);
    s64 ChangeStatusToDisconnectedSession();
    void ChangeStatusToDisconnectedNetwork();
    s64 GetLocalPlayerCount() const;
    s64 GetSessionOpenStatus() const;
    s64 GetJointSessionOpenStatus() const;
    s64 GetJointSessionProcessType() const;
    s64 SetCurrentSessionOpenStatus(nn_pia_session_Session_SessionOpenStatus a0);
    s64 SetBufferSessionOpenStatus(nn_pia_session_Session_SessionOpenStatus a0);
    void SetCurrentSessionId(unsigned int a0);
    void SetBufferSessionId(unsigned int a0);
    s64 SetCurrentMaxParticipantNum(unsigned short a0);
    s64 SetBufferMaxParticipantNum(unsigned short a0);
    nn_pia_Result AddRecentPlayRecord(nn_pia_transport_Station*a0);
    s64 GetRecentPlayRecordList();
};
} } }
typedef nn::pia::session::Session::StartupSetting nn_pia_session_Session_StartupSetting;
typedef nn::pia::session::Session::ConnectionStatus nn_pia_session_Session_ConnectionStatus;
typedef nn::pia::session::Session::DisconnectReason nn_pia_session_Session_DisconnectReason;
typedef nn::pia::session::Session::EventType nn_pia_session_Session_EventType;
typedef nn::pia::session::Session::MatchmakeStatus nn_pia_session_Session_MatchmakeStatus;
typedef nn::pia::session::Session::ProcessType nn_pia_session_Session_ProcessType;
typedef nn::pia::session::Session::SessionOpenStatus nn_pia_session_Session_SessionOpenStatus;
SIZE_ASSERT(nn_pia_session_Session, 496);
OFFSET_ASSERT(nn_pia_session_Session, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_Session, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_Session, m_unk10, 16);
OFFSET_ASSERT(nn_pia_session_Session, m_unk18, 24);
OFFSET_ASSERT(nn_pia_session_Session, m_unk20, 32);
OFFSET_ASSERT(nn_pia_session_Session, m_unk28, 40);
OFFSET_ASSERT(nn_pia_session_Session, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_Session, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_Session, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_Session, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_Session, m_unk68, 104);
OFFSET_ASSERT(nn_pia_session_Session, m_unk70, 112);
OFFSET_ASSERT(nn_pia_session_Session, m_unk78, 120);
OFFSET_ASSERT(nn_pia_session_Session, m_unka0, 160);
OFFSET_ASSERT(nn_pia_session_Session, m_unka8, 168);
OFFSET_ASSERT(nn_pia_session_Session, m_unkb0, 176);
OFFSET_ASSERT(nn_pia_session_Session, m_unkb8, 184);
OFFSET_ASSERT(nn_pia_session_Session, m_unkc0, 192);
OFFSET_ASSERT(nn_pia_session_Session, m_unkd0, 208);
OFFSET_ASSERT(nn_pia_session_Session, m_unkd4, 212);
OFFSET_ASSERT(nn_pia_session_Session, m_unkd8, 216);
OFFSET_ASSERT(nn_pia_session_Session, m_unkdc, 220);
OFFSET_ASSERT(nn_pia_session_Session, m_unkf0, 240);
OFFSET_ASSERT(nn_pia_session_Session, m_unkf8, 248);
OFFSET_ASSERT(nn_pia_session_Session, m_unk100, 256);
OFFSET_ASSERT(nn_pia_session_Session, m_unk108, 264);
OFFSET_ASSERT(nn_pia_session_Session, m_unk110, 272);
OFFSET_ASSERT(nn_pia_session_Session, m_unk118, 280);
OFFSET_ASSERT(nn_pia_session_Session, m_unk11c, 284);
OFFSET_ASSERT(nn_pia_session_Session, m_unk130, 304);
OFFSET_ASSERT(nn_pia_session_Session, m_unk134, 308);
OFFSET_ASSERT(nn_pia_session_Session, m_unk135, 309);
OFFSET_ASSERT(nn_pia_session_Session, m_unk136, 310);
OFFSET_ASSERT(nn_pia_session_Session, m_unk13a, 314);
OFFSET_ASSERT(nn_pia_session_Session, m_unk13b, 315);
OFFSET_ASSERT(nn_pia_session_Session, m_unk158, 344);
OFFSET_ASSERT(nn_pia_session_Session, m_unk15c, 348);
OFFSET_ASSERT(nn_pia_session_Session, m_unk178, 376);
OFFSET_ASSERT(nn_pia_session_Session, m_unk180, 384);
OFFSET_ASSERT(nn_pia_session_Session, m_unk184, 388);
OFFSET_ASSERT(nn_pia_session_Session, m_unk198, 408);
OFFSET_ASSERT(nn_pia_session_Session, m_unk19c, 412);
OFFSET_ASSERT(nn_pia_session_Session, m_unk1a0, 416);
OFFSET_ASSERT(nn_pia_session_Session, m_unk1b8, 440);
OFFSET_ASSERT(nn_pia_session_Session, m_unk1bc, 444);
OFFSET_ASSERT(nn_pia_session_Session, m_unk1e4, 484);
OFFSET_ASSERT(nn_pia_session_Session, m_unk1e8, 488);
OFFSET_ASSERT(nn_pia_session_Session, m_unk1e9, 489);
SIZE_ASSERT(nn_pia_session_Session_StartupSetting, 680);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk4, 4);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unkc, 12);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk10, 16);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk18, 24);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk278, 632);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk279, 633);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk280, 640);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk288, 648);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk290, 656);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk298, 664);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk2a0, 672);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk2a1, 673);
OFFSET_ASSERT(nn_pia_session_Session_StartupSetting, m_unk2a2, 674);
