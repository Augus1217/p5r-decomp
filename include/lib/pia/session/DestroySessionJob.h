#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct DestroySessionJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[52];
    u8 m_unk98;
    u8 m_unk99[7];
    ~DestroySessionJob();
    void Trace(unsigned long a0) const;
    s64 Cleanup();
    s64 Delete();
    void Construct();
    nn_pia_Result Startup(nn_pia_common_AsyncContext*a0);
    s64 WaitForcedTerminatingOfJointSessionJob();
    s64 SendMonitoringData();
    s64 DestroyMesh();
    s64 WaitDestroyMesh();
    s64 MeshCleanup();
    s64 CompleteProcess();
};
} } }
SIZE_ASSERT(nn_pia_session_DestroySessionJob, 160);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk98, 152);
OFFSET_ASSERT(nn_pia_session_DestroySessionJob, m_unk99, 153);
