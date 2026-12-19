#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0xA0.
class NexMatchClearSystemPasswordJob
{
public:
    s64 field_0; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[80]; ///< 0x48
    s64 m_pMatchmakeSession; ///< 0x98

    static nn::pia::nex::NexMatchClearSystemPasswordJob *Create(nn::pia::common::HeapManager *heapManager);
    void *Destroy(void *a0);
    NexMatchClearSystemPasswordJob();
    ~NexMatchClearSystemPasswordJob();
    nn::pia::Result StartupImpl();
    s64 ClearMatchmakeSystemPassword();
    s64 WaitClearMatchmakeSystemPassword();
    s64 Cleanup();
    static void Trace();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchClearSystemPasswordJob, 160);
OFFSET_ASSERT(nn::pia::nex::NexMatchClearSystemPasswordJob, field_0, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchClearSystemPasswordJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchClearSystemPasswordJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchClearSystemPasswordJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchClearSystemPasswordJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchClearSystemPasswordJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchClearSystemPasswordJob, m_pMatchmakeSession, 152);
