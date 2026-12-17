#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
struct ConnectStationJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[24];
    s32 m_unk60;
    u8 m_unk64[4];
    s64 m_unk68;
    s64 m_unk70;
    ~ConnectStationJob();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    nn_pia_Result StartupImpl(nn_pia_common_AsyncContext*a0, nn_pia_mesh_MeshStation*a1, nn_pia_transport_StationLocation const&a2, bool a3);
    s64 CleanupImpl();
    s64 CheckErrorOccurredImpl();
    void *Delete(void*a0);
    ConnectStationJob();
    s64 Startup(nn_pia_common_AsyncContext*a0, nn_pia_mesh_MeshStation*a1, nn_pia_transport_StationLocation const&a2, bool a3, int a4);
    s64 Update();
    bool SendRequest();
    s64 Fail();
    s64 CheckConnectionResult();
    static s64 Create(nn_pia_common_HeapManager*a0);
};
} } }
SIZE_ASSERT(nn_pia_mesh_ConnectStationJob, 120);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_mesh_ConnectStationJob, m_unk70, 112);
