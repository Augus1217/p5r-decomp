#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexMatchClearSystemPasswordJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[80];
    s64 m_unk98;
    ~NexMatchClearSystemPasswordJob();
    static void Trace();
    s64 Cleanup();
    nn_pia_Result StartupImpl();
    static nn_pia_nex_NexMatchClearSystemPasswordJob *Create(nn_pia_common_HeapManager*heapManager);
    void *Destroy(void*a0);
    NexMatchClearSystemPasswordJob();
    s64 ClearMatchmakeSystemPassword();
    s64 WaitClearMatchmakeSystemPassword();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexMatchClearSystemPasswordJob, 160);
OFFSET_ASSERT(nn_pia_nex_NexMatchClearSystemPasswordJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexMatchClearSystemPasswordJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexMatchClearSystemPasswordJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexMatchClearSystemPasswordJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexMatchClearSystemPasswordJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexMatchClearSystemPasswordJob, m_unk98, 152);
