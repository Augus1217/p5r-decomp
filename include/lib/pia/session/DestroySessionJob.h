#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0xA0.
class DestroySessionJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pSessionData; ///< 0x30
    s64 m_pContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s32 m_asyncContext; ///< 0x60
    u8 m_unk64[44]; ///< 0x64
    s64 m_startTick; ///< 0x90
    u8 m_isFinished; ///< 0x98
    u8 m_unk99[7]; ///< 0x99

    s64 Delete();
    void Construct();
    ~DestroySessionJob();
    nn::pia::Result Startup(nn::pia::common::AsyncContext *a0);
    s64 WaitForcedTerminatingOfJointSessionJob();
    s64 SendMonitoringData();
    s64 DestroyMesh();
    s64 WaitDestroyMesh();
    s64 MeshCleanup();
    s64 CompleteProcess();
    s64 Cleanup();
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::DestroySessionJob, 160);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_pSessionData, 48);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_startTick, 144);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_isFinished, 152);
OFFSET_ASSERT(nn::pia::session::DestroySessionJob, m_unk99, 153);
