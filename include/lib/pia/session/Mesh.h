#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x8.
struct CallContext
{
    s32 m_state; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
};
} } }
SIZE_ASSERT(nn::pia::common::CallContext, 8);
OFFSET_ASSERT(nn::pia::common::CallContext, m_state, 0);
OFFSET_ASSERT(nn::pia::common::CallContext, m_unk4, 4);

namespace nn { namespace pia { namespace session { 
/// Size 0x3D0.
class Mesh
{
public:
    enum DisconnectReason : u32
    {
    };
    s64 m_vptr; ///< 0x0
    s64 m_pJoinMeshJob; ///< 0x8
    s64 m_pJob; ///< 0x10
    s64 m_pJoinRequestJob; ///< 0x18
    void *m_pUpdateMeshJob; ///< 0x20
    s64 m_pDisconnectJob; ///< 0x28
    s64 m_pSubJob; ///< 0x30
    void *field_38; ///< 0x38
    s64 m_pHostMigrationJob; ///< 0x40
    s64 field_48; ///< 0x48
    s64 m_pKickoutManageJob; ///< 0x50
    s64 m_callback; ///< 0x58
    s64 m_pCallbackArg; ///< 0x60
    s64 m_pSendQueue; ///< 0x68
    s64 m_pNext; ///< 0x70
    u8 m_isDisconnected; ///< 0x78
    u8 m_unk79[7]; ///< 0x79
    s64 m_transportParams; ///< 0x80
    u8 m_unk88[8]; ///< 0x88
    s64 m_sequenceId; ///< 0x90
    u16 m_stationNum; ///< 0x98
    u8 m_isEnabled; ///< 0x9A
    u8 pad_9b[1]; ///< 0x9B
    u16 m_state; ///< 0x9C
    u8 m_unk9d[3]; ///< 0x9E
    u8 pad_a1[3]; ///< 0xA1
    s32 m_resultCode; ///< 0xA4
    s32 m_errorCode; ///< 0xA8
    u8 m_unka8[1]; ///< 0xAC
    s8 m_isStarted; ///< 0xAD
    s8 m_isBusy; ///< 0xAE
    u8 m_unkaf_[2]; ///< 0xAF
    u8 m_unkad; ///< 0xB1
    u8 m_unkae; ///< 0xB2
    u8 m_unkaf[1]; ///< 0xB3
    s32 m_stationIdFlags; ///< 0xB4
    s64 m_stationIdStatus; ///< 0xB8
    s32 m_retryCount; ///< 0xC0
    u8 pad_c4[4]; ///< 0xC4
    s64 m_startTick; ///< 0xC8
    s64 m_extraFlags; ///< 0xD0
    u8 m_asyncContext; ///< 0xD8
    u8 m_unkd1[7]; ///< 0xD9
    s32 m_unkd8; ///< 0xE0
    u8 m_unkdc[36]; ///< 0xE4
    s32 m_stage; ///< 0x108
    u8 m_unk10c_[4]; ///< 0x10C
    s32 m_pTransport; ///< 0x110
    u8 m_unk10c[4]; ///< 0x114
    s64 m_flags; ///< 0x118
    u8 m_isActive; ///< 0x120
    u8 m_isReady; ///< 0x121
    u16 m_isSynced; ///< 0x122
    s32 m_unk11c; ///< 0x124
    u8 m_mode; ///< 0x128
    u8 pad_129[1]; ///< 0x129
    u16 m_unk121; ///< 0x12A
    u8 m_unk123; ///< 0x12C
    u8 m_unk124[123]; ///< 0x12D
    u8 m_retryCount0; ///< 0x1A8
    u8 m_unk1a9[7]; ///< 0x1A9
    s64 m_pRetryBuf0; ///< 0x1B0
    s64 m_pRetryContext0; ///< 0x1B8
    u8 m_unk1c0[128]; ///< 0x1C0
    u8 m_retryCount1; ///< 0x240
    u8 m_unk241[7]; ///< 0x241
    s64 m_pRetryBuf1; ///< 0x248
    s64 m_pRetryContext1; ///< 0x250
    u8 m_unk258[128]; ///< 0x258
    u8 m_retryCount2; ///< 0x2D8
    u8 m_unk2d9[7]; ///< 0x2D9
    s64 m_pRetryBuf2; ///< 0x2E0
    s64 m_pRetryContext2; ///< 0x2E8
    u8 m_unk2f0[128]; ///< 0x2F0
    u8 m_retryCount3; ///< 0x370
    u8 m_unk371[7]; ///< 0x371
    s64 m_pRetryBuf3; ///< 0x378
    s64 m_pRetryContext3; ///< 0x380
    s8 m_entryCount; ///< 0x388
    u8 m_unk389_[8]; ///< 0x389
    u8 m_unk388; ///< 0x391
    u8 m_unk389[14]; ///< 0x392
    nn::pia::mesh::StationIdTable *m_pStationIdTable; ///< 0x3A0
    u8 m_unk3a8[1]; ///< 0x3A8
    u8 pad_3a9[7]; ///< 0x3A9
    s64 m_entryIndex; ///< 0x3B0
    s64 m_pPending; ///< 0x3B8
    u8 m_unk3b0[8]; ///< 0x3C0
    s64 m_pListHead; ///< 0x3C8

    s64 InitLocalParams();
    u64 CleanupStatus();
    bool IsStationActive(u8 a0);
    void RemoveStation(u32 stationIndex);
    nn::pia::session::Mesh *ClearJoinEventMask();
    s64 SetStatusAndNotify(s32 status);
    s64 NoticeMeshEvent(u32 eventType, u8 stationIndex);
    nn::pia::Result Initialize(s32 *a3);
    nn::pia::session::Mesh *ClearStatus();
    s32 GetStationNum() const;
    void MonitoringProcessStart(nn::pia::session::Mesh::DisconnectReason a0);
    s32 IsDestroyMeshCompleted();
    nn::pia::Result LeaveMeshWithHostMigration(nn::pia::common::CallContext *a0);
    s32 IsHostMigrationEnabled() const;
    nn::pia::Result LeaveMeshWithHostMigrationAsync();
    s32 IsLeaveMeshWithHostMigrationCompleted();
    s32 CheckApprovalJoin(nn::pia::transport::Station *a0);
    s32 IsProcessingLeaveMesh() const;
    s32 GetUsableStationIndex();
    nn::pia::Result StartJoin(nn::pia::transport::StationLocation *location, nn::pia::common::AsyncContext *context);
    nn::pia::Result StartJoinAsync(nn::pia::transport::StationLocation *location);
    s32 IsJoinMeshCompleted();
    nn::pia::Result GetJoinMeshResult();
    nn::pia::Result CancelJoinMesh();
    nn::pia::Result LeaveMesh(nn::pia::common::CallContext *a0);
    s32 IsLeaveMeshCompleted();
    s32 GetDisconnectReason() const;
    s32 ContainsPeerId(s32 a0);
    s32 AddStation(u32 stationIndex);
    s64 SetStationEventFlag(u8 stationIndex);
    void NotifyStationLeave();
    s32 GetLocalStationIndex();
    static s64 SetFlagBits(u64 a0, u8 a1);
    s32 IsHost() const;
    nn::pia::session::Mesh *RegisterJoiningMeshApprovalCallback(void *a0);
    void UnregisterJoiningMeshApprovalCallback();
    nn::pia::Result RegisterCheckHostCandidateRankingCallback(s64 a0);
    void UnregisterCheckHostCandidateRankingCallback();
    void RegisterGetSessionIdCallback(u32 (*a0)());
    s32 GetHostMigrationMode() const;
    void SetHostMigrationStarted(bool a0);
    s32 IsHostMigrationStarted();
    nn::pia::session::Mesh *SetHostMigrationFinished(bool finished);
    s64 MonitoringProcess(nn::pia::session::Mesh::DisconnectReason a0, u8 a1);
    void ProcessingAtEndHM();
    void RegisterEventListener(nn::pia::session::MeshEventListener *a0);
    void UnregisterEventListener();
    s32 GetValidStationIndexBitmap() const;
    s64 GetMeshProtocol();
    s64 SetFatalError(nn::pia::session::Mesh::DisconnectReason a0);
    s64 GetJoinMeshState() const;
    s32 IsProcessingHostMigration() const;
    s32 GetState();
    static s64 SetKickoutFlag(u64 a0, char a1);
    static s64 SetDenyJoinRequestFlag(u64 a0, char a1);
    void SetDenyJoinRequestByInvalidState(bool a0);
    s32 IsPlayersCountedAsParticipants() const;
    s32 GetStartupFlag();
    nn::pia::Result SetupLocalPlayerInfo();
    u8 GetLocalPlayerCount();
    void ClearIdentificationInfoList();
    nn::pia::Result InitTransportParams();
    s64 FindStationByAddress(nn::pia::common::StationAddress *a0);
    s64 FindStationByInetAddress(nn::pia::common::InetAddress *a0);
    s64 UpdateNexState();
    s64 ClearStationIds(char a0);
};
} } }
SIZE_ASSERT(nn::pia::session::Mesh, 976);
OFFSET_ASSERT(nn::pia::session::Mesh, m_vptr, 0);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pJoinMeshJob, 8);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pJob, 16);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pJoinRequestJob, 24);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pUpdateMeshJob, 32);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pDisconnectJob, 40);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pSubJob, 48);
OFFSET_ASSERT(nn::pia::session::Mesh, field_38, 56);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pHostMigrationJob, 64);
OFFSET_ASSERT(nn::pia::session::Mesh, field_48, 72);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pKickoutManageJob, 80);
OFFSET_ASSERT(nn::pia::session::Mesh, m_callback, 88);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pCallbackArg, 96);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pSendQueue, 104);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pNext, 112);
OFFSET_ASSERT(nn::pia::session::Mesh, m_isDisconnected, 120);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk79, 121);
OFFSET_ASSERT(nn::pia::session::Mesh, m_transportParams, 128);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk88, 136);
OFFSET_ASSERT(nn::pia::session::Mesh, m_sequenceId, 144);
OFFSET_ASSERT(nn::pia::session::Mesh, m_stationNum, 152);
OFFSET_ASSERT(nn::pia::session::Mesh, m_isEnabled, 154);
OFFSET_ASSERT(nn::pia::session::Mesh, m_state, 156);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk9d, 158);
OFFSET_ASSERT(nn::pia::session::Mesh, m_resultCode, 164);
OFFSET_ASSERT(nn::pia::session::Mesh, m_errorCode, 168);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unka8, 172);
OFFSET_ASSERT(nn::pia::session::Mesh, m_isStarted, 173);
OFFSET_ASSERT(nn::pia::session::Mesh, m_isBusy, 174);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unkaf_, 175);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unkad, 177);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unkae, 178);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unkaf, 179);
OFFSET_ASSERT(nn::pia::session::Mesh, m_stationIdFlags, 180);
OFFSET_ASSERT(nn::pia::session::Mesh, m_stationIdStatus, 184);
OFFSET_ASSERT(nn::pia::session::Mesh, m_retryCount, 192);
OFFSET_ASSERT(nn::pia::session::Mesh, m_startTick, 200);
OFFSET_ASSERT(nn::pia::session::Mesh, m_extraFlags, 208);
OFFSET_ASSERT(nn::pia::session::Mesh, m_asyncContext, 216);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unkd1, 217);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unkd8, 224);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unkdc, 228);
OFFSET_ASSERT(nn::pia::session::Mesh, m_stage, 264);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk10c_, 268);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pTransport, 272);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk10c, 276);
OFFSET_ASSERT(nn::pia::session::Mesh, m_flags, 280);
OFFSET_ASSERT(nn::pia::session::Mesh, m_isActive, 288);
OFFSET_ASSERT(nn::pia::session::Mesh, m_isReady, 289);
OFFSET_ASSERT(nn::pia::session::Mesh, m_isSynced, 290);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk11c, 292);
OFFSET_ASSERT(nn::pia::session::Mesh, m_mode, 296);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk121, 298);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk123, 300);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk124, 301);
OFFSET_ASSERT(nn::pia::session::Mesh, m_retryCount0, 424);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk1a9, 425);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pRetryBuf0, 432);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pRetryContext0, 440);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk1c0, 448);
OFFSET_ASSERT(nn::pia::session::Mesh, m_retryCount1, 576);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk241, 577);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pRetryBuf1, 584);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pRetryContext1, 592);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk258, 600);
OFFSET_ASSERT(nn::pia::session::Mesh, m_retryCount2, 728);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk2d9, 729);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pRetryBuf2, 736);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pRetryContext2, 744);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk2f0, 752);
OFFSET_ASSERT(nn::pia::session::Mesh, m_retryCount3, 880);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk371, 881);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pRetryBuf3, 888);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pRetryContext3, 896);
OFFSET_ASSERT(nn::pia::session::Mesh, m_entryCount, 904);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk389_, 905);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk388, 913);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk389, 914);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pStationIdTable, 928);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk3a8, 936);
OFFSET_ASSERT(nn::pia::session::Mesh, m_entryIndex, 944);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pPending, 952);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk3b0, 960);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pListHead, 968);
