#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct Job
{
    s64 m_unk0;
    s32 m_unk8;
    s32 m_unkc;
    s64 m_unk10;
    ~Job();
    s64 Reset(bool a0);
    s64 Destroy();
    static void NoOp();
    s64 Delete();
    static void Finalize();
    s64 ResetState(char a0);
    static void Noop();
    Job();
    u64 Ready(bool a0);
    s64 Resume(bool a0);
    s64 GetJobState();
    bool IsActive();
    bool IsRunning();
    s64 Execute(bool a0);
    nn_pia_Result GetResult();
    s64 ClearResult();
    static void DoNothing();
    static s64 Clear(unsigned long a0);
};
} } }
SIZE_ASSERT(nn_pia_common_Job, 24);
OFFSET_ASSERT(nn_pia_common_Job, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_Job, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_Job, m_unkc, 12);
OFFSET_ASSERT(nn_pia_common_Job, m_unk10, 16);

namespace nn { namespace pia { namespace common { 
struct StepSequenceJob
{
    struct Step;
    typedef Step nn_pia_common_StepSequenceJob_Step;
    struct Step
    {
        u8 m_unk0[8];
        s64 m_unk8;
        s64 m_unk10;
        s64 m_unk18;
        ~Step();
        void Trace(unsigned long a0) const;
    };
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    u8 m_unk40[8];
    u8 m_unk48;
    u8 m_unk49[7];
    s64 ExecuteCore();
    s64 CancelCleanup();
    nn_pia_common_AsyncContext *ResetAsyncContexts();
    s64 Construct();
    StepSequenceJob();
    s64 WaitForCompletion(unsigned int a0);
    s64 SetOwner(long owner);
    void *Reset();
    nn_pia_common_AsyncContext *Cancel();
    void *Destroy(void*a0);
};
} } }
typedef nn::pia::common::StepSequenceJob::Step nn_pia_common_StepSequenceJob_Step;
SIZE_ASSERT(nn_pia_common_StepSequenceJob, 80);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob, m_unk49, 73);
SIZE_ASSERT(nn_pia_common_StepSequenceJob_Step, 32);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob_Step, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob_Step, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob_Step, m_unk10, 16);
OFFSET_ASSERT(nn_pia_common_StepSequenceJob_Step, m_unk18, 24);

extern "C" {
void j__ZN2nn3pia6common3JobD1Ev(nn_pia_common_Job *a0);
}
