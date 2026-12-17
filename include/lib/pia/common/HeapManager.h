#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class HeapManager
{
public:
    // layout unknown: no IDB struct
    s64 FreeObject(void *a0);
    void *FreeEmbeddedObject(void *object);
    void *FreeContainedObject(void *object);
    s64 CreateStepSequenceJob();
    void *DestroyStepSequenceJob(void *job);
    nn::pia::nex::NexMatchCreateSessionJob *CreateNexMatchCreateSessionJob();
    void *DestroyNexMatchCreateSessionJob(void *job);
    nn::pia::nex::NexMatchRandomMatchmakeJob *CreateNexMatchRandomMatchmakeJob();
    void *DestroyNexMatchRandomMatchmakeJob(void *job);
    nn::pia::nex::NexMatchBrowseMatchmakeJob *CreateNexMatchBrowseMatchmakeJob();
    void *DestroyNexMatchBrowseMatchmakeJob(void *job);
    nn::pia::nex::NexMatchJoinSessionJob *CreateNexMatchJoinSessionJob();
    void *DestroyNexMatchJoinSessionJob(void *job);
    s64 CreateNexMatchLeaveSessionJob();
    void *DestroyNexMatchLeaveSessionJob(void *job);
    s64 CreateNexMatchDestroySessionJob();
    void *DestroyNexMatchDestroySessionJob(void *job);
    s64 CreateNexMatchUpdateSessionSettingJob();
    s64 Create(unsigned long a0);
    static s64 Cleanup(nn::pia::ModuleType a0);
    s64 GetHeap(nn::pia::ModuleType a0);
    u64 GetHeap();
    s64 SetCurrentHeap(nn::pia::ModuleType a0);
    s64 ClearCurrentHeap();
    nn::pia::Result ReleaseHeap();
};
} } }

namespace nn { namespace pia { namespace nex { 
class NexMatchJob
{
public:
    // layout unknown: no IDB struct
    void *Destroy(void *a0);
    NexMatchJob();
};
} } }
