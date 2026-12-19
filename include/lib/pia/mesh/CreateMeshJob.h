#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x60.
class CreateMeshJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[64]; ///< 0x8
    u8 m_isStarted; ///< 0x48
    u8 m_unk49[15]; ///< 0x49
    s64 m_pAsyncContext; ///< 0x58

    void Destroy();
    ~CreateMeshJob();
    s64 Destroy(nn::pia::common::Job *a0);
    ReturnBuffer24 Startup(nn::pia::common::AsyncContext *a0);
    s64 Cleanup();
    s64 SetupLocalStation();
    s64 CleanupImpl();
    void Trace(nn::pia::common::TraceFlag const&a0) const;
};
} } }
SIZE_ASSERT(nn::pia::mesh::CreateMeshJob, 96);
OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, m_isStarted, 72);
OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, m_unk49, 73);
OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, m_pAsyncContext, 88);

namespace nn { namespace pia { namespace session { 
/// Size 0x48.
class CreateMeshJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pSessionData; ///< 0x30
    s64 m_pContext; ///< 0x38
    s64 m_pStepName; ///< 0x40

    nn::pia::Result StartSetupLocalPlayerInfo();
    s64 SetupLocalPlayerInfo();
    nn::pia::session::CreateMeshJob *StartSetupLocalStation();
};
} } }
SIZE_ASSERT(nn::pia::session::CreateMeshJob, 72);
OFFSET_ASSERT(nn::pia::session::CreateMeshJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::CreateMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::CreateMeshJob, m_pSessionData, 48);
OFFSET_ASSERT(nn::pia::session::CreateMeshJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::session::CreateMeshJob, m_pStepName, 64);
