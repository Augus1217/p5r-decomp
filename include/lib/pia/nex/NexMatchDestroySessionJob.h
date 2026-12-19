#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x68.
class NexMatchDestroySessionJob
{
public:
    s64 field_0; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[24]; ///< 0x48
    s32 m_state; ///< 0x60
    u8 m_unk64[4]; ///< 0x64

    s64 Construct();
    ~NexMatchDestroySessionJob();
    nn::pia::Result StartupImpl();
    void SetNextStepAtWaitDestroyMesh();
    void SetNextStepAtMeshCleanup();
    s64 UnregisterBufferMatchmakeSession();
    s64 UnregisterCurrentMatchmakeSession();
    s64 WaitUnregisterBufferMatchmakeSession();
    s64 WaitUnregisterCurrentMatchmakeSession();
    s64 Cleanup();
    static void Trace();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, 104);
OFFSET_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, field_0, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, m_state, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, m_unk64, 100);
