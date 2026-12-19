#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Mesh.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x3C0.
class Mesh
{
public:
    struct Setting;
    /// Size 0x10.
    struct Setting
    {
        s64 m_pSource; ///< 0x0
        u8 m_isEnabled; ///< 0x8
        u8 m_unk9[7]; ///< 0x9
    };
    s64 m_pJob; ///< 0x0
    s64 m_isActive; ///< 0x8
    s64 m_pHostJob; ///< 0x10
    s64 m_pTransport; ///< 0x18
    s64 m_pConnection; ///< 0x20
    nn::pia::mesh::DestroyMeshJob *m_pSyncTable; ///< 0x28
    s64 m_pMonitor; ///< 0x30
    s64 m_pLocalStation; ///< 0x38
    s64 m_pRemoteStation; ///< 0x40
    s64 m_pStream; ///< 0x48
    s64 m_pInterface; ///< 0x50
    s64 m_pPeerList; ///< 0x58
    s8 m_pHandler; ///< 0x60
    u8 m_unk61[7]; ///< 0x61
    s64 m_pRecvBuf; ///< 0x68
    s64 m_pSendInfo; ///< 0x70
    s32 m_implId; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    s64 m_pMeshProtocol; ///< 0x80
    s32 m_sessionId; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s64 m_pProtocolInfo; ///< 0x90
    u16 m_stationCount; ///< 0x98
    u8 m_flag9a; ///< 0x9A
    u8 m_expectedNetState; ///< 0x9B
    s8 m_netState; ///< 0x9C
    u8 m_unk9d[3]; ///< 0x9D
    s32 m_state; ///< 0xA0
    s32 m_paramIndex; ///< 0xA4
    s32 m_flags; ///< 0xA8
    u8 m_isEnabled; ///< 0xAC
    u8 m_unkad[1]; ///< 0xAD
    u8 m_isConnected; ///< 0xAE
    u8 m_isHost; ///< 0xAF
    u8 m_isReady; ///< 0xB0
    u8 m_unkb1[11]; ///< 0xB1
    s32 m_selfIndex; ///< 0xBC
    s64 m_pSessionData; ///< 0xC0
    s64 m_startTime; ///< 0xC8
    u8 m_isSetup; ///< 0xD0
    s8 m_isPending; ///< 0xD1
    u8 m_unkd2[6]; ///< 0xD2
    s32 m_asyncState; ///< 0xD8
    u8 m_unkdc[44]; ///< 0xDC
    s32 m_contextType; ///< 0x108
    u8 m_unk10c[4]; ///< 0x10C
    s64 m_pRecvQueue; ///< 0x110
    s64 m_invalidId; ///< 0x118
    s32 m_retryNum; ///< 0x120
    u8 m_unk124[4]; ///< 0x124
    s64 m_pStatus; ///< 0x128
    s64 m_pPayload; ///< 0x130
    s64 m_maxSize; ///< 0x138
    s32 m_packetNum; ///< 0x140
    u8 m_unk144[4]; ///< 0x144
    s64 m_pSlot; ///< 0x148
    u8 m_unk150[88]; ///< 0x150
    s8 m_slotIndex; ///< 0x1A8
    u8 m_unk1a9[7]; ///< 0x1A9
    s64 m_pSendQueue; ///< 0x1B0
    s64 m_pAckQueue; ///< 0x1B8
    s64 m_pLinkStatus; ///< 0x1C0
    s64 m_pSendBuf; ///< 0x1C8
    s64 m_payloadCap; ///< 0x1D0
    s32 m_lastError; ///< 0x1D8
    u8 m_unk1dc[4]; ///< 0x1DC
    s64 m_pNode; ///< 0x1E0
    u8 m_unk1e8[88]; ///< 0x1E8
    s8 m_routeIndex; ///< 0x240
    u8 m_unk241[7]; ///< 0x241
    s64 m_pTimer; ///< 0x248
    s64 m_pRetryTimer; ///< 0x250
    s64 m_pTxStatus; ///< 0x258
    s64 m_pTxBuf; ///< 0x260
    s64 m_txCap; ///< 0x268
    s32 m_txCount; ///< 0x270
    u8 m_unk274[4]; ///< 0x274
    s64 m_pTxNext; ///< 0x278
    u8 m_unk280[88]; ///< 0x280
    s8 m_txIndex; ///< 0x2D8
    u8 m_unk2d9[7]; ///< 0x2D9
    s64 m_pRxQueue; ///< 0x2E0
    s64 m_pRxTimer; ///< 0x2E8
    s64 m_pRxStatus; ///< 0x2F0
    s64 m_pRxBuf; ///< 0x2F8
    s64 m_rxCap; ///< 0x300
    s32 m_rxCount; ///< 0x308
    u8 m_unk30c[4]; ///< 0x30C
    s64 m_pRxNext; ///< 0x310
    u8 m_unk318[88]; ///< 0x318
    s8 m_peerIndex; ///< 0x370
    u8 m_unk371[7]; ///< 0x371
    s64 m_pPeerInfo; ///< 0x378
    s64 m_pPeerTimer; ///< 0x380
    s8 m_isClosed; ///< 0x388
    u8 m_unk389[7]; ///< 0x389
    s64 m_pRelayRoute; ///< 0x390
    s64 m_pResendManager; ///< 0x398
    s64 m_pStationIdTable; ///< 0x3A0
    s64 m_pIdentTable; ///< 0x3A8
    s16 m_masterIndex; ///< 0x3B0
    u8 m_unk3b2[6]; ///< 0x3B2
    s64 m_pDataArray; ///< 0x3B8

    nn::pia::Result CreateInstance(nn::pia::mesh::Mesh::Setting const&a0);
    nn::pia::Result Initialize(nn::pia::mesh::Mesh::Setting const&a0, bool a1);
    s64 DestroyInstance();
    void Cleanup();
    Mesh(nn::pia::mesh::Mesh::Setting const&a0);
    ~Mesh();
    void CleanupJobs();
    nn::pia::Result CreateMesh(nn::pia::common::AsyncContext *a0);
    void CreateMeshAsync();
    s32 IsCreateMeshCompleted();
    void GetCreateMeshResult();
    nn::pia::Result DestroyMesh(nn::pia::common::AsyncContext *a0, nn::pia::session::Mesh::DisconnectReason a3);
    nn::pia::Result DestroyMeshAsync();
    void GetDestroyMeshResult();
    void GetLeaveMeshWithHostMigrationResult();
    nn::pia::Result LeaveMeshAsync();
    void GetLeaveMeshResult();
    void CheckConnectionError() const;
    s32 GetHostStationIndex();
    s64 IsProcessingKickout(u8 a0) const;
    s64 GetProcessHostMigrationJobPtr();
    s64 GetKickoutManageJobPtr();
    s64 GetProcessDestroyMeshJobPtr();
    s64 GetProcessUpdateMeshJobPtr();
    s32 IsClientRelayEnabled() const;
    s64 SetStartTime(u64 *time);
    s64 GetRelayRouteManager();
    s64 GetResendingMessageManager();
    s64 GetStationIdTable();
    s64 GetIdentificationInfoTable();
    static nn::pia::mesh::Mesh *Shutdown();
};
} } }
SIZE_ASSERT(nn::pia::mesh::Mesh, 960);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pJob, 0);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_isActive, 8);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pHostJob, 16);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pTransport, 24);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pConnection, 32);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pSyncTable, 40);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pMonitor, 48);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pLocalStation, 56);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRemoteStation, 64);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pStream, 72);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pInterface, 80);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pPeerList, 88);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pHandler, 96);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk61, 97);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRecvBuf, 104);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pSendInfo, 112);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_implId, 120);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk7c, 124);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pMeshProtocol, 128);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_sessionId, 136);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk8c, 140);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pProtocolInfo, 144);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_stationCount, 152);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_flag9a, 154);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_expectedNetState, 155);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_netState, 156);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk9d, 157);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_state, 160);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_paramIndex, 164);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_flags, 168);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_isEnabled, 172);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unkad, 173);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_isConnected, 174);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_isHost, 175);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_isReady, 176);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unkb1, 177);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_selfIndex, 188);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pSessionData, 192);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_startTime, 200);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_isSetup, 208);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_isPending, 209);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unkd2, 210);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_asyncState, 216);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unkdc, 220);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_contextType, 264);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk10c, 268);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRecvQueue, 272);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_invalidId, 280);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_retryNum, 288);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk124, 292);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pStatus, 296);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pPayload, 304);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_maxSize, 312);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_packetNum, 320);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk144, 324);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pSlot, 328);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk150, 336);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_slotIndex, 424);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk1a9, 425);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pSendQueue, 432);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pAckQueue, 440);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pLinkStatus, 448);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pSendBuf, 456);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_payloadCap, 464);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_lastError, 472);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk1dc, 476);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pNode, 480);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk1e8, 488);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_routeIndex, 576);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk241, 577);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pTimer, 584);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRetryTimer, 592);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pTxStatus, 600);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pTxBuf, 608);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_txCap, 616);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_txCount, 624);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk274, 628);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pTxNext, 632);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk280, 640);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_txIndex, 728);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk2d9, 729);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRxQueue, 736);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRxTimer, 744);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRxStatus, 752);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRxBuf, 760);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_rxCap, 768);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_rxCount, 776);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk30c, 780);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRxNext, 784);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk318, 792);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_peerIndex, 880);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk371, 881);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pPeerInfo, 888);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pPeerTimer, 896);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_isClosed, 904);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk389, 905);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pRelayRoute, 912);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pResendManager, 920);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pStationIdTable, 928);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pIdentTable, 936);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_masterIndex, 944);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_unk3b2, 946);
OFFSET_ASSERT(nn::pia::mesh::Mesh, m_pDataArray, 952);
SIZE_ASSERT(nn::pia::mesh::Mesh::Setting, 16);
OFFSET_ASSERT(nn::pia::mesh::Mesh::Setting, m_pSource, 0);
OFFSET_ASSERT(nn::pia::mesh::Mesh::Setting, m_isEnabled, 8);
OFFSET_ASSERT(nn::pia::mesh::Mesh::Setting, m_unk9, 9);
