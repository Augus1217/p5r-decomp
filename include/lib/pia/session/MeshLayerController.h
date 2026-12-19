#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x2E0.
class MeshLayerController
{
public:
    s64 m_pLayerPtrs; ///< 0x0
    s64 m_pSubLayers; ///< 0x8
    s64 m_pLayerBuf; ///< 0x10
    s64 m_layerBufSize; ///< 0x18
    s64 m_pCurrentLayer; ///< 0x20
    s64 m_pLayerEnd; ///< 0x28
    u8 m_unk30[80]; ///< 0x30
    u8 m_layerIndex; ///< 0x80
    u8 m_unk81[7]; ///< 0x81
    u8 m_index; ///< 0x88
    u8 m_unk89[7]; ///< 0x89
    s64 m_handle; ///< 0x90
    s64 m_sendContext; ///< 0x98
    s64 m_mesh; ///< 0xA0
    s64 m_maxSize; ///< 0xA8
    s32 m_retryNum; ///< 0xB0
    u8 m_unkb4[4]; ///< 0xB4
    s64 m_pSendBuf; ///< 0xB8
    u8 m_unkc0[88]; ///< 0xC0
    s8 m_sendIndex; ///< 0x118
    u8 m_unk119[7]; ///< 0x119
    u8 m_peerIndex; ///< 0x120
    u8 m_unk121[7]; ///< 0x121
    s64 m_sessionId; ///< 0x128
    s64 m_recvContext; ///< 0x130
    s64 m_meshStatus; ///< 0x138
    s64 m_maxNum; ///< 0x140
    s32 m_errorCode; ///< 0x148
    u8 m_unk14c[4]; ///< 0x14C
    s64 m_pRecvBuf; ///< 0x150
    u8 m_unk158[88]; ///< 0x158
    s8 m_recvIndex; ///< 0x1B0
    u8 m_unk1b1[7]; ///< 0x1B1
    u8 m_nextIndex; ///< 0x1B8
    u8 m_unk1b9[7]; ///< 0x1B9
    s64 m_lastTick; ///< 0x1C0
    s64 m_flags; ///< 0x1C8
    u8 m_unk1d0[4]; ///< 0x1D0
    s32 m_pendingNum; ///< 0x1D4
    s8 m_isActive; ///< 0x1D8
    u8 m_unk1d9[3]; ///< 0x1D9
    s32 m_headerId; ///< 0x1DC
    u8 m_unk1e0[16]; ///< 0x1E0
    s32 m_timeoutMs; ///< 0x1F0
    u8 m_unk1f4[32]; ///< 0x1F4
    s16 m_seqId; ///< 0x214
    u8 m_unk216[2]; ///< 0x216
    s64 m_pTask; ///< 0x218
    s64 m_pOwner; ///< 0x220
    s64 m_pParent; ///< 0x228
    s64 m_pNext; ///< 0x230
    u8 m_unk238[24]; ///< 0x238
    u8 m_lastIndex; ///< 0x250
    u8 m_unk251[7]; ///< 0x251
    s64 m_pMesh; ///< 0x258
    s64 m_pSession; ///< 0x260
    u16 m_layerMask; ///< 0x268
    u8 m_isEnabled; ///< 0x26A
    u8 m_unk26b[1]; ///< 0x26B
    u8 pad_26c[4]; ///< 0x26C
    s64 m_key; ///< 0x270
    s32 m_isHost; ///< 0x278
    u8 m_mode; ///< 0x27C
    u8 m_unk279[3]; ///< 0x27D
    s32 m_buffer; ///< 0x280
    u8 m_unk280[12]; ///< 0x284
    s32 m_subState; ///< 0x290
    s32 m_token; ///< 0x294
    u8 m_unk294[28]; ///< 0x298
    s8 m_isStarted; ///< 0x2B4
    s8 m_isDone; ///< 0x2B5
    u8 m_unk2b6_[2]; ///< 0x2B6
    u16 m_status; ///< 0x2B8
    u8 m_unk2b6[2]; ///< 0x2BA
    u8 pad_2bc[4]; ///< 0x2BC
    s64 m_lastSeen; ///< 0x2C0
    s64 m_slot; ///< 0x2C8
    s64 m_pJob; ///< 0x2D0
    s64 m_pCallback; ///< 0x2D8

    s64 SetBufferSessionId(u32 a0);
    s64 SetCurrentSessionId(u32 a0);
    s64 GetJointSessionJobPtr();
    s64 GetPlayerInfo(u8 a0) const;
    s64 GetPlayerInfoSize() const;
    s64 IsPlayersCountedAsParticipants() const;
    s64 IsRegisteredPlayerInfo() const;
    s64 IsHostMigrationEnabled() const;
    s64 IsStartedUp() const;
    nn::pia::Result ValidateStrings(s64 a0, u8 a1);
    s32 GetStringEncoding(nn::pia::common::String *a0);
    MeshLayerController();
    nn::pia::Result MeshSetup();
    s64 MeshCleanup();
    nn::pia::Result Startup(nn::pia::session::Session::StartupSetting const&a0);
    s64 Cleanup();
    s64 SetLeaveFlag();
    s64 IsAllStationJoined(u32 a0);
    void Trace(u64 a0) const;
    ~MeshLayerController();
    s64 GetMatchmakeSessionTotalStations() const;
    s64 GetMatchmakeSessionTotalParticipants() const;
    static s64 GetProtocolVersion();
    s64 IsJoinedUnknownSession(u32 a0, u32 a1);
};
} } }
SIZE_ASSERT(nn::pia::session::MeshLayerController, 736);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pLayerPtrs, 0);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pSubLayers, 8);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pLayerBuf, 16);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_layerBufSize, 24);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pCurrentLayer, 32);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pLayerEnd, 40);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk30, 48);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_layerIndex, 128);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk81, 129);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_index, 136);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk89, 137);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_handle, 144);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_sendContext, 152);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_mesh, 160);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_maxSize, 168);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_retryNum, 176);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unkb4, 180);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pSendBuf, 184);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unkc0, 192);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_sendIndex, 280);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk119, 281);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_peerIndex, 288);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk121, 289);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_sessionId, 296);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_recvContext, 304);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_meshStatus, 312);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_maxNum, 320);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_errorCode, 328);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk14c, 332);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pRecvBuf, 336);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk158, 344);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_recvIndex, 432);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk1b1, 433);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_nextIndex, 440);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk1b9, 441);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_lastTick, 448);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_flags, 456);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk1d0, 464);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pendingNum, 468);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_isActive, 472);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk1d9, 473);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_headerId, 476);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk1e0, 480);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_timeoutMs, 496);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk1f4, 500);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_seqId, 532);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk216, 534);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pTask, 536);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pOwner, 544);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pParent, 552);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pNext, 560);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk238, 568);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_lastIndex, 592);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk251, 593);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pMesh, 600);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pSession, 608);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_layerMask, 616);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_isEnabled, 618);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk26b, 619);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_key, 624);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_isHost, 632);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_mode, 636);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk279, 637);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_buffer, 640);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk280, 644);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_subState, 656);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_token, 660);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk294, 664);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_isStarted, 692);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_isDone, 693);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk2b6_, 694);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_status, 696);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_unk2b6, 698);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_lastSeen, 704);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_slot, 712);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pJob, 720);
OFFSET_ASSERT(nn::pia::session::MeshLayerController, m_pCallback, 728);
