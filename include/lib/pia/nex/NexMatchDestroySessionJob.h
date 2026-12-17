#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexMatchDestroySessionJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[24];
    s32 m_unk60;
    u8 m_unk64[4];
    ~NexMatchDestroySessionJob();
    static void Trace();
    s64 Cleanup();
    nn_pia_Result StartupImpl();
    void SetNextStepAtWaitDestroyMesh();
    void SetNextStepAtMeshCleanup();
    s64 Construct();
    s64 UnregisterBufferMatchmakeSession();
    s64 UnregisterCurrentMatchmakeSession();
    s64 WaitUnregisterBufferMatchmakeSession();
    s64 WaitUnregisterCurrentMatchmakeSession();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexMatchDestroySessionJob, 104);
OFFSET_ASSERT(nn_pia_nex_NexMatchDestroySessionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexMatchDestroySessionJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexMatchDestroySessionJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexMatchDestroySessionJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexMatchDestroySessionJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexMatchDestroySessionJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NexMatchDestroySessionJob, m_unk64, 100);
