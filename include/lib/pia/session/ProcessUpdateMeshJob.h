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
    u8 m_unk80[32]; ///< 0x80
    u16 m_stationNum; ///< 0xA0
    u8 m_unka2[6]; ///< 0xA2
    s64 m_pStationLocations; ///< 0xA8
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
    s64 Update(unsigned char *message, unsigned int size, char calcTimeLimit);
    s64 ReceiveUpdate(unsigned char *message, unsigned int size);
    void CalcTimeLimit(bool a0);
    s64 UpdateMesh();
    s64 WaitDirectConnection();
    s64 WaitConnectionResult();
    s64 UpdateFailed();
    s64 GetUsableContextIndex() const;
    void UpdateConnectionResult(unsigned int a0, char a1, char a2);
    s64 SendConnectionReport();
    s64 CheckConnectionAll();
    s64 WaitLeaveMesh();
    s64 Reset();
    s64 UpdateStationDataList(unsigned char const*a0, unsigned int a1, bool a2);
    s64 UpdateDataTakeover(unsigned short a0);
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
OFFSET_ASSERT(nn::pia::session::ProcessUpdateMeshJob, m_unk80, 128);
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
