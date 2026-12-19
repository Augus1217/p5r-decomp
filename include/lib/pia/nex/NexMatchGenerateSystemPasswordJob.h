#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/nex/NexMatchmakeSession.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0xA0.
class NexMatchGenerateSystemPasswordJob
{
public:
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s32 m_passwordSize; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_requestState; ///< 0x60
    nn::pia::common::AsyncContext m_asyncContext; ///< 0x68
    u8 m_unk90[8]; ///< 0x90
    nn::pia::nex::NexMatchmakeSession *m_pSession; ///< 0x98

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
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_passwordSize, 88);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_unk5c, 92);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_requestState, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_asyncContext, 104);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_unk90, 144);
OFFSET_ASSERT(nn::pia::nex::NexMatchGenerateSystemPasswordJob, m_pSession, 152);
