#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/WorkerThreads.h"

namespace nn { namespace nex { 
/// Size 0xA0.
class StepSequenceJob
{
public:
    class Step;
    /// Size 0x20.
    class Step
    {
    public:
        s64 m_pVtable; ///< 0x0
        s64 m_method; ///< 0x8
        s64 m_methodOffset; ///< 0x10
        s64 m_name; ///< 0x18

        ~Step();
    };
    s64 m_pVtable; ///< 0x0
    s32 m_status; ///< 0x8
    u8 m_isDone; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_timer; ///< 0x10
    s64 m_isCanceled; ///< 0x18
    u8 m_isCompleted; ///< 0x20
    u8 m_unk21[7]; ///< 0x21
    s64 m_pStepHead; ///< 0x28
    s32 m_pStepBuffer; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s32 m_pStepBufferEnd; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s64 m_state; ///< 0x40
    s32 m_stepCount; ///< 0x48
    u8 m_unk4c[4]; ///< 0x4C
    s64 m_refCount; ///< 0x50
    s64 m_callContext; ///< 0x58
    u16 m_resultCode; ///< 0x60
    u8 m_unk62[6]; ///< 0x62
    s64 m_pListeners; ///< 0x68
    s32 m_attemptCount; ///< 0x70
    s32 m_retryLimit; ///< 0x74
    s64 m_pCallContextRegister; ///< 0x78
    s64 m_method; ///< 0x80
    s64 m_methodOffset; ///< 0x88
    s64 m_savedCanceled; ///< 0x90
    s64 m_bufferSize; ///< 0x98

    StepSequenceJob(nn::nex::Job::JobType a0, nn::nex::DebugString const&a1);
    ~StepSequenceJob();
    void SetStep(nn::nex::StepSequenceJob::Step const&a0);
    s64 ResumeOnCallCompletion(nn::nex::CallContext *a0, nn::nex::StepSequenceJob::Step *a1);
    s64 Execute();
    s64 ProcessCallResult(nn::nex::StepSequenceJob::Step *a0);
    s64 AddActivity(char const*a0);
    nn::nex::String GetTraceInfo() const;
    s64 CheckExceptions();
};
} }
SIZE_ASSERT(nn::nex::StepSequenceJob, 160);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_status, 8);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_isDone, 12);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_unkd, 13);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_timer, 16);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_isCanceled, 24);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_isCompleted, 32);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_unk21, 33);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_pStepHead, 40);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_pStepBuffer, 48);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_unk34, 52);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_pStepBufferEnd, 56);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_unk3c, 60);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_state, 64);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_stepCount, 72);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_unk4c, 76);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_refCount, 80);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_callContext, 88);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_resultCode, 96);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_unk62, 98);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_pListeners, 104);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_attemptCount, 112);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_retryLimit, 116);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_pCallContextRegister, 120);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_method, 128);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_methodOffset, 136);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_savedCanceled, 144);
OFFSET_ASSERT(nn::nex::StepSequenceJob, m_bufferSize, 152);
SIZE_ASSERT(nn::nex::StepSequenceJob::Step, 32);
OFFSET_ASSERT(nn::nex::StepSequenceJob::Step, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::StepSequenceJob::Step, m_method, 8);
OFFSET_ASSERT(nn::nex::StepSequenceJob::Step, m_methodOffset, 16);
OFFSET_ASSERT(nn::nex::StepSequenceJob::Step, m_name, 24);
