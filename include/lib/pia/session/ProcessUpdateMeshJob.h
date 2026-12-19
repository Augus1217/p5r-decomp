#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
class ProcessUpdateMeshJob
{
public:
    // layout unknown: no IDB struct
    s64 NotifyMissingStation(nn::pia::transport::StationLocation *a0);
};
} } }

namespace nn { namespace pia { namespace mesh { 
class UpdateMeshJob
{
public:
    // layout unknown: no IDB struct
    ~UpdateMeshJob();
};
} } }

namespace nn { namespace pia { namespace session { 
/// Size 0x110.
class ProcessUpdateMeshJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pState; ///< 0x30
    s64 m_pSubJob; ///< 0x38
    s64 m_pStateName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_deadlineTick; ///< 0x58
    s32 m_baseMs; ///< 0x60
    s32 m_offsetMs; ///< 0x64
    s64 m_expireTick; ///< 0x68
    s32 m_timeoutMs; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    s64 m_pAsyncContexts; ///< 0x78
    u8 m_stationSlot0; ///< 0x80
    u8 m_stationSlot1; ///< 0x81
    u8 m_stationSlot2; ///< 0x82
    u8 m_stationSlot3; ///< 0x83
    u8 m_stationSlot4; ///< 0x84
    u8 m_stationSlot5; ///< 0x85
    u8 m_stationSlot6; ///< 0x86
    u8 m_stationSlot7; ///< 0x87
    u8 m_stationSlot8; ///< 0x88
    u8 m_stationSlot9; ///< 0x89
    u8 m_stationSlot10; ///< 0x8A
    u8 m_stationSlot11; ///< 0x8B
    u8 m_stationSlot12; ///< 0x8C
    u8 m_stationSlot13; ///< 0x8D
    u8 m_stationSlot14; ///< 0x8E
    u8 m_stationSlot15; ///< 0x8F
    u8 m_stationSlot16; ///< 0x90
    u8 m_stationSlot17; ///< 0x91
    u8 m_stationSlot18; ///< 0x92
    u8 m_stationSlot19; ///< 0x93
    u8 m_stationSlot20; ///< 0x94
    u8 m_stationSlot21; ///< 0x95
    u8 m_stationSlot22; ///< 0x96
    u8 m_stationSlot23; ///< 0x97
    u8 m_stationSlot24; ///< 0x98
    u8 m_stationSlot25; ///< 0x99
    u8 m_stationSlot26; ///< 0x9A
    u8 m_stationSlot27; ///< 0x9B
    u8 m_stationSlot28; ///< 0x9C
    u8 m_stationSlot29; ///< 0x9D
    u8 m_stationSlot30; ///< 0x9E
    u8 m_stationSlot31; ///< 0x9F
    u16 m_stationNum; ///< 0xA0
    u8 m_unka2[6]; ///< 0xA2
    nn::pia::transport::StationLocation *m_pStationLocations; ///< 0xA8
    s64 m_pStationStatus; ///< 0xB0
    s64 m_pStationPort; ///< 0xB8
    s64 m_pPeerLocations; ///< 0xC0
    s64 m_pStationFlags; ///< 0xC8
    s64 m_pStationToken; ///< 0xD0
    s32 m_sendFlags; ///< 0xD8
    u8 m_sendMode; ///< 0xDC
    u8 m_unkdd[3]; ///< 0xDD
    s32 m_sendCount; ///< 0xE0
    u8 m_sendState; ///< 0xE4
    u8 m_unke5[1]; ///< 0xE5
    u16 m_updateNum; ///< 0xE6
    s64 m_pBuffer; ///< 0xE8
    s64 m_lastUpdateTick; ///< 0xF0
    s64 m_updateSeq; ///< 0xF8
    s32 m_relayRevision; ///< 0x100
    s8 m_isDirty; ///< 0x104
    u8 m_isClientRelay; ///< 0x105
    u8 m_isPending; ///< 0x106
    u8 m_unk107[1]; ///< 0x107
    s32 m_updateCount; ///< 0x108
    u8 m_isUpdated; ///< 0x10C
    u8 m_unk10d[3]; ///< 0x10D

    static s64 Delete();
    static u64 *Create(nn::pia::common::HeapManager *heap);
    ProcessUpdateMeshJob();
    s32 Update(u8 *message, u32 size, char calcTimeLimit);
    s32 ReceiveUpdate(u8 *message, u32 size);
    void CalcTimeLimit(bool a0);
    s32 UpdateMesh();
    s64 WaitDirectConnection();
    s64 WaitConnectionResult();
    s64 UpdateFailed();
    s32 GetUsableContextIndex() const;
    void UpdateConnectionResult(u32 a0, char a1, char a2);
    s64 SendConnectionReport();
    s64 CheckConnectionAll();
    s64 WaitLeaveMesh();
    s64 Reset();
    s32 UpdateStationDataList(u8 const*a0, u32 a1, bool a2);
    s64 UpdateDataTakeover(u16 a0);
    s64 ClearStationIndex(nn::pia::StationIndex a0);
    void ResetStationState();
    void InitializeMonitoringDataVar();
    void SetMonitoringData();
    void *Destroy(void *a0);
    static s64 CreateBare(nn::pia::common::HeapManager *heap);
};
} } }
SIZE_ASSERT(nn::pia::session::ProcessUpdateMeshJob, 272);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pState, 48);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pSubJob, 56);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pStateName, 64);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_deadlineTick, 88);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_baseMs, 96);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_offsetMs, 100);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_expireTick, 104);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_timeoutMs, 112);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_unk74, 116);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pAsyncContexts, 120);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot0, 128);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot1, 129);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot2, 130);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot3, 131);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot4, 132);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot5, 133);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot6, 134);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot7, 135);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot8, 136);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot9, 137);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot10, 138);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot11, 139);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot12, 140);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot13, 141);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot14, 142);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot15, 143);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot16, 144);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot17, 145);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot18, 146);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot19, 147);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot20, 148);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot21, 149);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot22, 150);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot23, 151);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot24, 152);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot25, 153);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot26, 154);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot27, 155);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot28, 156);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot29, 157);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot30, 158);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationSlot31, 159);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_stationNum, 160);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_unka2, 162);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pStationLocations, 168);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pStationStatus, 176);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pStationPort, 184);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pPeerLocations, 192);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pStationFlags, 200);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pStationToken, 208);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_sendFlags, 216);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_sendMode, 220);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_unkdd, 221);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_sendCount, 224);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_sendState, 228);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_unke5, 229);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_updateNum, 230);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_pBuffer, 232);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_lastUpdateTick, 240);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_updateSeq, 248);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_relayRevision, 256);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_isDirty, 260);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_isClientRelay, 261);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_isPending, 262);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_unk107, 263);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_updateCount, 264);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_isUpdated, 268);
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_unk10d, 269);

extern "C" {
void j_j__ZN2nn3pia6common3JobD1Ev_6(nn::pia::common::Job *a0);
}
