#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/WorkerThreads.h"

namespace nn { namespace nex { 
struct StepSequenceJob
{
    struct Step;
    typedef Step nn_nex_StepSequenceJob_Step;
    struct Step
    {
        s64 m_unk0;
        s64 m_unk8;
        s64 m_unk10;
        s64 m_unk18;
        ~Step();
    };
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20;
    u8 m_unk21[7];
    s64 m_unk28;
    s32 m_unk30;
    u8 m_unk34[4];
    s32 m_unk38;
    u8 m_unk3c[4];
    s64 m_unk40;
    s32 m_unk48;
    u8 m_unk4c[4];
    s64 m_unk50;
    s64 m_unk58;
    u16 m_unk60;
    u8 m_unk62[6];
    s64 m_unk68;
    s32 m_unk70;
    u8 m_unk74[4];
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    ~StepSequenceJob();
    s64 Execute();
    s64 AddActivity(char const*a0);
    nn_nex_String GetTraceInfo() const;
    s64 CheckExceptions();
    StepSequenceJob(nn_nex_Job_JobType a0, nn_nex_DebugString const&a1);
    void SetStep(nn_nex_StepSequenceJob_Step const&a0);
    s64 ResumeOnCallCompletion(nn_nex_CallContext*a0, nn_nex_StepSequenceJob_Step*a1);
    s64 ProcessCallResult(nn_nex_StepSequenceJob_Step*a0);
};
} }
typedef nn::nex::StepSequenceJob::Step nn_nex_StepSequenceJob_Step;
SIZE_ASSERT(nn_nex_StepSequenceJob, 160);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk8, 8);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unkc, 12);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unkd, 13);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk10, 16);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk18, 24);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk20, 32);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk21, 33);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk28, 40);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk30, 48);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk34, 52);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk38, 56);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk3c, 60);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk40, 64);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk48, 72);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk4c, 76);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk50, 80);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk58, 88);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk60, 96);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk62, 98);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk68, 104);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk70, 112);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk74, 116);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk78, 120);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk80, 128);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk88, 136);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk90, 144);
OFFSET_ASSERT(nn_nex_StepSequenceJob, m_unk98, 152);
SIZE_ASSERT(nn_nex_StepSequenceJob_Step, 32);
OFFSET_ASSERT(nn_nex_StepSequenceJob_Step, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StepSequenceJob_Step, m_unk8, 8);
OFFSET_ASSERT(nn_nex_StepSequenceJob_Step, m_unk10, 16);
OFFSET_ASSERT(nn_nex_StepSequenceJob_Step, m_unk18, 24);
