#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexMatchGenerateSystemPasswordJob
{
    // layout unknown: no IDB struct
    static nn_pia_nex_NexMatchGenerateSystemPasswordJob *Create(nn_pia_common_HeapManager*heapManager);
    void *Destroy(void*a0);
    NexMatchGenerateSystemPasswordJob();
    ~NexMatchGenerateSystemPasswordJob();
    nn_pia_Result StartupImpl();
    s64 WaitGenerateMatchmakeSystemPassword();
    s64 CompleteProcess();
    s64 Cleanup();
    static void Trace();
};
} } }
