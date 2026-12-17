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
    u8 m_unk20[8]; ///< 0x20
    s64 m_pDisconnectJob; ///< 0x28
    s64 m_pSubJob; ///< 0x30
    u8 m_unk38[8]; ///< 0x38
    s64 m_pHostMigrationJob; ///< 0x40
    u8 m_unk48[8]; ///< 0x48
    s64 m_pKickoutManageJob; ///< 0x50
    s64 m_callback; ///< 0x58
    s64 m_pCallbackArg; ///< 0x60
    s64 m_pSendQueue; ///< 0x68
    s64 m_pNext; ///< 0x70
    u8 m_unk78[8]; ///< 0x78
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
    u8 m_unkaf[5]; ///< 0xB3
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
    u8 m_unk124[603]; ///< 0x12D
    s8 m_entryCount; ///< 0x388
    u8 m_unk389_[8]; ///< 0x389
    u8 m_unk388; ///< 0x391
    u8 m_unk389[14]; ///< 0x392
    nn::pia::mesh::StationIdTable *m_pStationIdTable; ///< 0x3A0
    u8 m_unk3a8[1]; ///< 0x3A8
    u8 pad_3a9[7]; ///< 0x3A9
    s64 m_unk3a0; ///< 0x3B0
    s64 m_pPending; ///< 0x3B8
    u8 m_unk3b0[8]; ///< 0x3C0
    s64 m_pListHead; ///< 0x3C8

    s64 InitLocalParams();
    u64 CleanupStatus();
    bool IsStationActive(unsigned char a0);
    void RemoveStation(unsigned int stationIndex);
    nn::pia::session::Mesh *ClearJoinEventMask();
    s64 SetStatusAndNotify(int status);
    s64 NoticeMeshEvent(unsigned int eventType, unsigned char stationIndex);
    nn::pia::Result Initialize(int *a3);
    nn::pia::session::Mesh *ClearStatus();
    s64 GetStationNum() const;
    void MonitoringProcessStart(nn::pia::session::Mesh::DisconnectReason a0);
    s64 IsDestroyMeshCompleted();
    nn::pia::Result LeaveMeshWithHostMigration(nn::pia::common::CallContext *a0);
    s64 IsHostMigrationEnabled() const;
    nn::pia::Result LeaveMeshWithHostMigrationAsync();
    s64 IsLeaveMeshWithHostMigrationCompleted();
    s64 CheckApprovalJoin(nn::pia::transport::Station *a0);
    s64 IsProcessingLeaveMesh() const;
    s64 GetUsableStationIndex();
    nn::pia::Result StartJoin(nn::pia::transport::StationLocation *location, nn::pia::common::AsyncContext *context);
    nn::pia::Result StartJoinAsync(nn::pia::transport::StationLocation *location);
    s64 IsJoinMeshCompleted();
    nn::pia::Result GetJoinMeshResult();
    nn::pia::Result CancelJoinMesh();
    nn::pia::Result LeaveMesh(nn::pia::common::CallContext *a0);
    s64 IsLeaveMeshCompleted();
    s64 GetDisconnectReason() const;
    s64 ContainsPeerId(int a0);
    s64 AddStation(unsigned int stationIndex);
    s64 SetStationEventFlag(unsigned char stationIndex);
    void NotifyStationLeave();
    s64 GetLocalStationIndex();
    static s64 SetFlagBits(unsigned long a0, unsigned char a1);
    s64 IsHost() const;
    nn::pia::session::Mesh *RegisterJoiningMeshApprovalCallback(void *a0);
    void UnregisterJoiningMeshApprovalCallback();
    nn::pia::Result RegisterCheckHostCandidateRankingCallback(long a0);
    void UnregisterCheckHostCandidateRankingCallback();
    void RegisterGetSessionIdCallback(unsigned int (*a0)());
    s64 GetHostMigrationMode() const;
    void SetHostMigrationStarted(bool a0);
    s64 IsHostMigrationStarted();
    nn::pia::session::Mesh *SetHostMigrationFinished(bool finished);
    s64 MonitoringProcess(nn::pia::session::Mesh::DisconnectReason a0, unsigned char a1);
    void ProcessingAtEndHM();
    void RegisterEventListener(nn::pia::session::MeshEventListener *a0);
    void UnregisterEventListener();
    s64 GetValidStationIndexBitmap() const;
    s64 GetMeshProtocol();
    s64 SetFatalError(nn::pia::session::Mesh::DisconnectReason a0);
    s64 GetJoinMeshState() const;
    s64 IsProcessingHostMigration() const;
    s64 GetState();
    static s64 SetKickoutFlag(unsigned long a0, char a1);
    static s64 SetDenyJoinRequestFlag(unsigned long a0, char a1);
    void SetDenyJoinRequestByInvalidState(bool a0);
    s64 IsPlayersCountedAsParticipants() const;
    s64 GetStartupFlag();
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
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk20, 32);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pDisconnectJob, 40);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pSubJob, 48);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk38, 56);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pHostMigrationJob, 64);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pKickoutManageJob, 80);
OFFSET_ASSERT(nn::pia::session::Mesh, m_callback, 88);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pCallbackArg, 96);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pSendQueue, 104);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pNext, 112);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk78, 120);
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
OFFSET_ASSERT(nn::pia::session::Mesh, m_entryCount, 904);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk389_, 905);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk388, 913);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk389, 914);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pStationIdTable, 928);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk3a8, 936);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk3a0, 944);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pPending, 952);
OFFSET_ASSERT(nn::pia::session::Mesh, m_unk3b0, 960);
OFFSET_ASSERT(nn::pia::session::Mesh, m_pListHead, 968);
