#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x78.
class ConnectStationJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pModuleData; ///< 0x30
    s64 m_pRequest; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_startTick; ///< 0x58
    s32 m_retryCount; ///< 0x60
    u32 m_flags; ///< 0x64
    s64 m_pAsyncContext; ///< 0x68
    s64 m_pStation; ///< 0x70

    void *Delete(void *a0);
    ConnectStationJob();
    ~ConnectStationJob();
    s64 Startup(nn::pia::common::AsyncContext *a0, nn::pia::mesh::MeshStation *a1, nn::pia::transport::StationLocation const&a2, bool a3, s32 a4);
    nn::pia::Result StartupImpl(nn::pia::common::AsyncContext *a0, nn::pia::mesh::MeshStation *a1, nn::pia::transport::StationLocation const&a2, bool a3);
    s64 Update();
    bool SendRequest();
    s64 Fail();
    s64 CheckConnectionResult();
    s64 CheckErrorOccurredImpl();
    s64 CleanupImpl();
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    static s64 Create(nn::pia::common::HeapManager *a0);
};
} } }
SIZE_ASSERT(nn::pia::mesh::ConnectStationJob, 120);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_pModuleData, 48);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_pRequest, 56);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_startTick, 88);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_retryCount, 96);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_flags, 100);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_pAsyncContext, 104);
OFFSET_ASSERT(nn::pia::mesh::ConnectStationJob, m_pStation, 112);
