#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/nex/NexMatchmakeSession.h"
#include "lib/pia/session/Session.h"
#include "lib/pia/session/SessionProtocol.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x320.
class NexMatchJointSessionJob
{
public:
    s64 m_vtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStateHandler; ///< 0x30
    s64 m_pUserData; ///< 0x38
    s64 m_pDebugName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    nn::pia::common::AsyncContext m_asyncContext; ///< 0x60
    u8 m_unk88[8]; ///< 0x88
    s32 m_state; ///< 0x90
    s32 m_role; ///< 0x94
    s32 m_phase; ///< 0x98
    u8 m_unk9c[4]; ///< 0x9C
    s64 m_pLeader; ///< 0xA0
    u8 m_unka8[8]; ///< 0xA8
    s64 m_pListBase; ///< 0xB0
    s32 m_joinState; ///< 0xB8
    u8 m_unkbc[20]; ///< 0xBC
    s32 m_isWaiting; ///< 0xD0
    s32 m_listOffset; ///< 0xD4
    u8 m_unkd8[24]; ///< 0xD8
    s32 m_bufferSessionId; ///< 0xF0
    u8 m_isSessionChanged; ///< 0xF4
    u8 m_isRandomMatched; ///< 0xF5
    u8 m_unkf6[1]; ///< 0xF6
    u8 m_isLeader; ///< 0xF7
    u8 m_isCompanionReady; ///< 0xF8
    u8 m_isLeaveSent; ///< 0xF9
    u8 m_isJoinSent; ///< 0xFA
    u8 m_needsRefresh; ///< 0xFB
    u8 m_isReleased; ///< 0xFC
    u8 m_unkfd[19]; ///< 0xFD
    u16 m_pendingFlags; ///< 0x110
    u8 m_unk112[6]; ///< 0x112
    s64 m_expireTick; ///< 0x118
    u8 m_unk120[8]; ///< 0x120
    s64 m_beginTick; ///< 0x128
    u8 m_stage; ///< 0x130
    u8 m_unk131[7]; ///< 0x131
    nn::pia::transport::StationLocation m_stationLocation; ///< 0x138
    s64 m_meshTick; ///< 0x1B8
    s64 m_leaveTick; ///< 0x1C0
    s64 m_sessionTick; ///< 0x1C8
    s64 m_companionTick; ///< 0x1D0
    s64 m_leaderTick; ///< 0x1D8
    s64 m_timeoutTick; ///< 0x1E0
    s64 m_retryTick; ///< 0x1E8
    s64 m_waitTick; ///< 0x1F0
    s64 m_deadlineTick; ///< 0x1F8
    s64 m_notifyTick; ///< 0x200
    s64 m_joinTick; ///< 0x208
    s64 m_closeTick; ///< 0x210
    s64 m_completeTick; ///< 0x218
    s32 m_lastResult; ///< 0x220
    u8 m_unk224[12]; ///< 0x224
    s32 m_subState; ///< 0x230
    u8 m_isBufferOpen; ///< 0x234
    u8 m_unk235[3]; ///< 0x235
    s64 m_nextSessionId; ///< 0x238
    u8 m_isJoining; ///< 0x240
    u8 m_unk241[7]; ///< 0x241
    s64 m_joinSessionId; ///< 0x248
    u8 m_isLeaving; ///< 0x250
    u8 m_unk251[7]; ///< 0x251
    s64 m_inviteId; ///< 0x258
    s32 m_counters; ///< 0x260
    u8 m_isRegistered; ///< 0x264
    u8 m_isSessionOwner; ///< 0x265
    u8 m_isOpenSession; ///< 0x266
    u8 m_unk267[1]; ///< 0x267
    s32 m_pendingCount; ///< 0x268
    u8 pad_26c[4]; ///< 0x26C
    s64 m_peer; ///< 0x270
    s64 m_candidate; ///< 0x278
    s64 m_member; ///< 0x280
    s64 m_slot; ///< 0x288
    s64 m_target; ///< 0x290
    s64 m_source; ///< 0x298
    s64 m_owner; ///< 0x2A0
    s64 m_guest; ///< 0x2A8
    s64 m_host; ///< 0x2B0
    s32 m_index; ///< 0x2B8
    u8 pad_2bc[4]; ///< 0x2BC
    s64 m_station; ///< 0x2C0
    s64 m_session; ///< 0x2C8
    s64 m_info; ///< 0x2D0
    s64 m_entry; ///< 0x2D8
    s64 m_list; ///< 0x2E0
    s64 m_sessionIdBytes; ///< 0x2E8
    u16 m_sessionFlags; ///< 0x2F0
    u8 pad_2f2[2]; ///< 0x2F2
    s32 m_extraFlags; ///< 0x2F4
    s64 m_tailBytes; ///< 0x2F8
    s32 m_tailWords; ///< 0x300
    u16 m_mode; ///< 0x304
    u8 m_kind; ///< 0x306
    u8 pad_307[1]; ///< 0x307
    u16 m_result; ///< 0x308
    u8 m_unk2ff; ///< 0x30A
    u8 pad_30b[5]; ///< 0x30B
    s64 m_unk300; ///< 0x310
    u8 m_unk308; ///< 0x318
    u8 m_unk309[7]; ///< 0x319

    static nn::pia::nex::NexMatchJointSessionJob *Create(nn::pia::common::HeapManager *heapManager);
    void *Destroy(void *a0);
    NexMatchJointSessionJob();
    ~NexMatchJointSessionJob();
    nn::pia::Result StartupJoinRandomJointSessionImpl(nn::pia::session::JoinRandomSessionSetting const*a0);
    s64 CallSessionEvent();
    nn::pia::Result StartupCreateJointSessionImpl(nn::pia::session::CreateSessionSetting const*a0);
    nn::pia::Result StartupJoinJointSessionImpl(nn::pia::session::JoinSessionSetting const*a0);
    nn::pia::Result StartupLeaveJointSessionImpl();
    nn::pia::Result StartupDestroyJointSessionImpl();
    s64 CallDestroySessionEvent();
    nn::pia::Result StartupPassiveProcessImpl(nn::pia::session::Session::ProcessType a0, nn::pia::session::SessionProtocol::MessageType a1, u64 const*a2, u16 a3, u64 a4);
    nn::pia::Result ReceiveNextSessionIdImpl(nn::pia::session::Session::ProcessType a0, u32 a1, u8 const*a2, u8 a3, u64 a4);
    nn::pia::Result ReceiveLeaveInvitationImpl(nn::pia::session::Session::ProcessType a0, u64 const*a1, u16 a2, u64 a3);
    nn::pia::Result ReceiveLeaveMeshInvitationImpl(nn::pia::session::Session::ProcessType a0, u64 a1);
    nn::pia::Result ReceiveCompletionResponseImpl(nn::pia::session::Session::ProcessType a0, u64 a1);
    s64 NoticeHostChangeEventImpl(u64 a0);
    s64 NoticeOwnerChangeEventImpl(u32 a0, u64 a1);
    s64 NoticeUnregisterEventImpl(u32 a0);
    s64 NoticeLeaveEventImpl(u32 a0, u64 a1);
    s64 ProcessFailure();
    s64 StartLeaveMesh();
    s64 CloseMatchmakeSession();
    s64 WaitCloseMatchmakeSession();
    s64 CloseJointSessionParticipation();
    s64 SendInvitationAsCompanion();
    s64 WaitCloseJointSessionParticipation();
    s64 SendDestroyInvitation();
    s64 GetMatchmakeSessionOwners();
    s64 WaitGetMatchmakeSessionOwners();
    s64 WaitForAnswerToDestroyInvitation();
    s64 ResendDestroyInvitation();
    void PrepareBecomingToLeader();
    s64 SendAnswerToDestroyInvitation();
    s64 WaitForInvitationAsCompanion();
    s64 SendAnswerToInvitation();
    s64 WaitForAnswerToInvitation();
    s64 ResendInvitationAsCompanion();
    s64 StartCreateMatchmakeSession();
    s64 StartJoinMatchmakeSession();
    s64 StartRandomMatchmake();
    s64 SendLeaveMeshCompanion();
    s64 WaitRandomMatchmake();
    s64 WaitNotification();
    s64 WaitCreateMatchmakeSession();
    s64 WaitJoinMatchmakeSession();
    s64 SendNextSessionId();
    s64 SendPreparedForMigrateSession();
    s64 WaitCompanionStationPrepared();
    s64 ResendNextSessionId();
    s64 WaitUntilCompanionLeavesMesh();
    s64 StartLeavePreviousMesh();
    s64 WaitNextSessionId();
    s64 WaitUntilLeaderLeavesMesh();
    s64 GetNextMatchmakeSessionInfo();
    s64 WaitGetNextMatchmakeSessionInfo();
    s64 StartLeavePreviousMatchmakeSession();
    s64 WaitMeshRestart();
    s64 WaitLeavePreviousMesh();
    s64 WaitLeavePreviousMatchmakeSession();
    s64 MeshRestart();
    s64 WaitStartRetryJoinMesh();
    s64 StartGetNextMeshHostStationLocation();
    s64 StartCreateNextMesh();
    s64 WaitCreateNextMesh();
    s64 WaitCheckConnection();
    s64 WaitCompanionStation();
    s64 WaitJointSessionOpen();
    s64 WaitGetNextMeshHostStationLocation();
    s64 StartJoinNextMesh();
    s64 WaitJoinNextMesh();
    s64 WaitHostStationId();
    s64 WaitUntilCompanionCompletion();
    s64 SendCompletionForMigrateSession();
    s64 SendCompletionInvitation();
    s64 WaitForAnswerToCompletionInvitation();
    s64 WaitCompletionInvitation();
    s64 UpdateJointSessionOpenStatus();
    s64 ProcessComplete();
    s64 WaitUpdateJointSessionOpenStatus();
    s64 StartLeaveCurrentMatchmakeSession();
    s64 WaitLeaveMesh();
    s64 WaitHostMigrated();
    s64 StartLeaveBufferMatchmakeSession();
    s64 WaitLeaveBufferSession();
    s64 WaitLeaveCurrentSession();
    s64 CleanupImpl();
    s64 GetJointSessionStateForDebug() const;
    static s64 GetStepCount();
    static void NoOp();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchJointSessionJob, 800);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_vtbl, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_pStateHandler, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_pUserData, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_pDebugName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk88, 136);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_state, 144);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_role, 148);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_phase, 152);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk9c, 156);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_pLeader, 160);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unka8, 168);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_pListBase, 176);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_joinState, 184);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unkbc, 188);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isWaiting, 208);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_listOffset, 212);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unkd8, 216);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_bufferSessionId, 240);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isSessionChanged, 244);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isRandomMatched, 245);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unkf6, 246);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isLeader, 247);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isCompanionReady, 248);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isLeaveSent, 249);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isJoinSent, 250);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_needsRefresh, 251);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isReleased, 252);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unkfd, 253);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_pendingFlags, 272);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk112, 274);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_expireTick, 280);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk120, 288);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_beginTick, 296);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_stage, 304);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk131, 305);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_stationLocation, 312);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_meshTick, 440);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_leaveTick, 448);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_sessionTick, 456);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_companionTick, 464);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_leaderTick, 472);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_timeoutTick, 480);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_retryTick, 488);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_waitTick, 496);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_deadlineTick, 504);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_notifyTick, 512);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_joinTick, 520);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_closeTick, 528);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_completeTick, 536);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_lastResult, 544);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk224, 548);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_subState, 560);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isBufferOpen, 564);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk235, 565);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_nextSessionId, 568);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isJoining, 576);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk241, 577);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_joinSessionId, 584);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isLeaving, 592);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk251, 593);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_inviteId, 600);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_counters, 608);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isRegistered, 612);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isSessionOwner, 613);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_isOpenSession, 614);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk267, 615);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_pendingCount, 616);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_peer, 624);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_candidate, 632);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_member, 640);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_slot, 648);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_target, 656);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_source, 664);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_owner, 672);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_guest, 680);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_host, 688);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_index, 696);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_station, 704);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_session, 712);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_info, 720);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_entry, 728);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_list, 736);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_sessionIdBytes, 744);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_sessionFlags, 752);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_extraFlags, 756);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_tailBytes, 760);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_tailWords, 768);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_mode, 772);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_kind, 774);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_result, 776);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk2ff, 778);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk300, 784);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk308, 792);
OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, m_unk309, 793);

extern "C" {
extern void **appNetSessionPtr HIDDEN;
extern void *appNetLocalPeer;
}
