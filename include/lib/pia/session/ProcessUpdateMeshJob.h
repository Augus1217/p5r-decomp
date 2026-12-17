#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
struct ProcessUpdateMeshJob
{
    // layout unknown: no IDB struct
    s64 NotifyMissingStation(nn_pia_transport_StationLocation*a0);
};
} } }

namespace nn { namespace pia { namespace mesh { 
struct UpdateMeshJob
{
    // layout unknown: no IDB struct
    ~UpdateMeshJob();
};
} } }

namespace nn { namespace pia { namespace session { 
struct ProcessUpdateMeshJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    u8 m_unk60[24];
    s64 m_unk78;
    u8 m_unk80[32];
    u16 m_unka0;
    u8 m_unka2[6];
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    s64 m_unkc8;
    s64 m_unkd0;
    s32 m_unkd8;
    u8 m_unkdc;
    u8 m_unkdd[3];
    s32 m_unke0;
    u8 m_unke4;
    u8 m_unke5[1];
    u16 m_unke6;
    s64 m_unke8;
    s64 m_unkf0;
    s64 m_unkf8;
    s32 m_unk100;
    u8 m_unk104[1];
    u8 m_unk105;
    u8 m_unk106;
    u8 m_unk107[5];
    u8 m_unk10c;
    u8 m_unk10d[3];
    static s64 Delete();
    static u64 *Create(nn_pia_common_HeapManager*heap);
    ProcessUpdateMeshJob();
    s64 Update(unsigned char*message, unsigned int size, char calcTimeLimit);
    s64 ReceiveUpdate(unsigned char*message, unsigned int size);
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
    s64 ClearStationIndex(nn_pia_StationIndex a0);
    void ResetStationState();
    void InitializeMonitoringDataVar();
    void SetMonitoringData();
    void *Destroy(void*a0);
    static s64 CreateBare(nn_pia_common_HeapManager*heap);
};
} } }
SIZE_ASSERT(nn_pia_session_ProcessUpdateMeshJob, 272);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk78, 120);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk80, 128);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unka0, 160);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unka2, 162);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unka8, 168);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkb0, 176);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkb8, 184);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkc0, 192);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkc8, 200);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkd0, 208);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkd8, 216);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkdc, 220);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkdd, 221);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unke0, 224);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unke4, 228);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unke5, 229);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unke6, 230);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unke8, 232);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkf0, 240);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unkf8, 248);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk100, 256);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk104, 260);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk105, 261);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk106, 262);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk107, 263);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk10c, 268);
OFFSET_ASSERT(nn_pia_session_ProcessUpdateMeshJob, m_unk10d, 269);

extern "C" {
void j_j__ZN2nn3pia6common3JobD1Ev_6(nn_pia_common_Job *a0);
}
