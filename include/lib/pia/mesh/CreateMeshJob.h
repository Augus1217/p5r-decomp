#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct CreateMeshJob
{
    s64 m_unk0;
    u8 m_unk8[80];
    s64 m_unk58;
    ~CreateMeshJob();
    s64 Destroy(nn_pia_common_Job*a0);
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    s64 CleanupImpl();
    void Destroy();
    ReturnBuffer24 Startup(nn_pia_common_AsyncContext*a0);
    s64 Cleanup();
    s64 SetupLocalStation();
};
} } }
SIZE_ASSERT(nn_pia_mesh_CreateMeshJob, 96);
OFFSET_ASSERT(nn_pia_mesh_CreateMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_CreateMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_CreateMeshJob, m_unk58, 88);

namespace nn { namespace pia { namespace session { 
struct CreateMeshJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    nn_pia_Result StartSetupLocalPlayerInfo();
    s64 SetupLocalPlayerInfo();
    nn_pia_session_CreateMeshJob *StartSetupLocalStation();
};
} } }
SIZE_ASSERT(nn_pia_session_CreateMeshJob, 72);
OFFSET_ASSERT(nn_pia_session_CreateMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_CreateMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_CreateMeshJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_CreateMeshJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_CreateMeshJob, m_unk40, 64);
