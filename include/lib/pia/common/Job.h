#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x18.
class Job
{
public:
    s64 m_pVtable; ///< 0x0
    s32 m_state; ///< 0x8
    s32 m_runCount; ///< 0xC
    s64 m_wakeTime; ///< 0x10

    s64 Destroy();
    static void NoOp();
    s64 Delete();
    static void Finalize();
    s64 ResetState(char a0);
    static void Noop();
    Job();
    ~Job();
    s64 Reset(bool a0);
    u64 Ready(bool a0);
    s64 Resume(bool a0);
    s64 GetJobState();
    bool IsActive();
    bool IsRunning();
    s64 Execute(bool a0);
    nn::pia::Result GetResult();
    s64 ClearResult();
    static void DoNothing();
    static s64 Clear(unsigned long a0);
};
} } }
SIZE_ASSERT(nn::pia::common::Job, 24);
OFFSET_ASSERT(nn::pia::common::Job, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::common::Job, m_state, 8);
OFFSET_ASSERT(nn::pia::common::Job, m_runCount, 12);
OFFSET_ASSERT(nn::pia::common::Job, m_wakeTime, 16);

namespace nn { namespace pia { namespace common { 
/// Size 0x50.
class StepSequenceJob
{
public:
    class Step;
    /// Size 0x20.
    class Step
    {
    public:
        u8 m_unk0[8]; ///< 0x0
        s64 m_pContext; ///< 0x8
        s64 m_arg; ///< 0x10
        s64 m_pStepName; ///< 0x18

        ~Step();
        void Trace(unsigned long a0) const;
    };
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[32]; ///< 0x8
    s64 m_pStepBuf; ///< 0x28
    s64 m_stepFunc; ///< 0x30
    s64 m_stepAdjust; ///< 0x38
    s64 m_pDebugName; ///< 0x40
    u8 m_isDone; ///< 0x48
    u8 m_unk49[3]; ///< 0x49
    s8 m_isStarted; ///< 0x4C
    u8 m_unk4d[3]; ///< 0x4D

    s64 CancelCleanup();
    nn::pia::common::AsyncContext *ResetAsyncContexts();
    s64 Construct();
    StepSequenceJob();
    s64 ExecuteCore();
    s64 WaitForCompletion(unsigned int a0);
    s64 SetOwner(long owner);
    void *Reset();
    nn::pia::common::AsyncContext *Cancel();
    void *Destroy(void *a0);
};
} } }
SIZE_ASSERT(nn::pia::common::StepSequenceJob, 80);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_pStepBuf, 40);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_stepFunc, 48);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_stepAdjust, 56);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_pDebugName, 64);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_isDone, 72);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_unk49, 73);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_isStarted, 76);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob, m_unk4d, 77);
SIZE_ASSERT(nn::pia::common::StepSequenceJob::Step, 32);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob::Step, m_unk0, 0);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob::Step, m_pContext, 8);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob::Step, m_arg, 16);
OFFSET_ASSERT(nn::pia::common::StepSequenceJob::Step, m_pStepName, 24);

extern "C" {
void j__ZN2nn3pia6common3JobD1Ev(nn::pia::common::Job *a0);
}
