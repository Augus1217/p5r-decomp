#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0xA0.
class NexMatchGenerateSystemPasswordJob
{
public:
    u8 m_unk8[152]; ///< 0x8

    virtual void vf0();
    virtual void vf1();
    virtual void ResetState();
    virtual void ExecuteCore();
    virtual void CancelCleanup();
    virtual void Trace();
    virtual s64 Cleanup();
    virtual nn::pia::Result StartupImpl();
    static nn::pia::nex::NexMatchGenerateSystemPasswordJob *Create(nn::pia::common::HeapManager *heapManager);
    void *Destroy(void *a0);
    NexMatchGenerateSystemPasswordJob();
    ~NexMatchGenerateSystemPasswordJob();
    s64 WaitGenerateMatchmakeSystemPassword();
    s64 CompleteProcess();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, 160);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_unk8, 8);
