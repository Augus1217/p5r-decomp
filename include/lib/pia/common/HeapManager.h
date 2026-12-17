#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct HeapManager
{
    // layout unknown: no IDB struct
    s64 FreeObject(void*a0);
    void *FreeEmbeddedObject(void*object);
    void *FreeContainedObject(void*object);
    s64 CreateStepSequenceJob();
    void *DestroyStepSequenceJob(void*job);
    nn_pia_nex_NexMatchCreateSessionJob *CreateNexMatchCreateSessionJob();
    void *DestroyNexMatchCreateSessionJob(void*job);
    nn_pia_nex_NexMatchRandomMatchmakeJob *CreateNexMatchRandomMatchmakeJob();
    void *DestroyNexMatchRandomMatchmakeJob(void*job);
    nn_pia_nex_NexMatchBrowseMatchmakeJob *CreateNexMatchBrowseMatchmakeJob();
    void *DestroyNexMatchBrowseMatchmakeJob(void*job);
    nn_pia_nex_NexMatchJoinSessionJob *CreateNexMatchJoinSessionJob();
    void *DestroyNexMatchJoinSessionJob(void*job);
    s64 CreateNexMatchLeaveSessionJob();
    void *DestroyNexMatchLeaveSessionJob(void*job);
    s64 CreateNexMatchDestroySessionJob();
    void *DestroyNexMatchDestroySessionJob(void*job);
    s64 CreateNexMatchUpdateSessionSettingJob();
    s64 Create(unsigned long a0);
    static s64 Cleanup(nn_pia_ModuleType a0);
    s64 GetHeap(nn_pia_ModuleType a0);
    u64 GetHeap();
    s64 SetCurrentHeap(nn_pia_ModuleType a0);
    s64 ClearCurrentHeap();
    nn_pia_Result ReleaseHeap();
};
} } }

namespace nn { namespace pia { namespace nex { 
struct NexMatchJob
{
    // layout unknown: no IDB struct
    void *Destroy(void*a0);
    NexMatchJob();
};
} } }
