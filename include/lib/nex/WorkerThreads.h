#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Job
{
    enum JobType : u32
    {
    };
    typedef JobType nn_nex_Job_JobType;
    enum State : u32
    {
    };
    typedef State nn_nex_Job_State;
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
    ~Job();
    s64 DecoratedExecute();
    s64 TestSuspendedJobState();
    s64 AddActivity(char const*a0);
    nn_nex_String GetTraceInfo() const;
    s64 SetDefaultPostExecutionState();
    s64 SkipWaitDelayAtTermination();
    s64 CancelJob();
    s64 ProcessInTermination();
    s64 ForceTerminate();
    Job(nn_nex_Job_JobType a0, nn_nex_DebugString const&a1);
    u64 SetToComplete();
    s64 Wait(unsigned int a0);
    s64 WaitForCompletion(unsigned int a0);
    s64 SetState(nn_nex_Job_State a0);
};
} }
typedef nn::nex::Job::JobType nn_nex_Job_JobType;
typedef nn::nex::Job::State nn_nex_Job_State;
SIZE_ASSERT(nn_nex_Job, 104);
OFFSET_ASSERT(nn_nex_Job, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Job, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Job, m_unkc, 12);
OFFSET_ASSERT(nn_nex_Job, m_unkd, 13);
OFFSET_ASSERT(nn_nex_Job, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Job, m_unk18, 24);
OFFSET_ASSERT(nn_nex_Job, m_unk20, 32);
OFFSET_ASSERT(nn_nex_Job, m_unk21, 33);
OFFSET_ASSERT(nn_nex_Job, m_unk28, 40);
OFFSET_ASSERT(nn_nex_Job, m_unk30, 48);
OFFSET_ASSERT(nn_nex_Job, m_unk34, 52);
OFFSET_ASSERT(nn_nex_Job, m_unk38, 56);
OFFSET_ASSERT(nn_nex_Job, m_unk3c, 60);
OFFSET_ASSERT(nn_nex_Job, m_unk40, 64);
OFFSET_ASSERT(nn_nex_Job, m_unk48, 72);
OFFSET_ASSERT(nn_nex_Job, m_unk4c, 76);
OFFSET_ASSERT(nn_nex_Job, m_unk50, 80);
OFFSET_ASSERT(nn_nex_Job, m_unk58, 88);
OFFSET_ASSERT(nn_nex_Job, m_unk60, 96);
OFFSET_ASSERT(nn_nex_Job, m_unk62, 98);

namespace nn { namespace nex { 
struct WorkerThreads
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[64];
    s32 m_unk50;
    u8 m_unk54[4];
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    ~WorkerThreads();
    s64 Run(int a0);
    s64 Initialize();
    s64 Teardown();
    s64 Start(unsigned int a0);
};
} }
SIZE_ASSERT(nn_nex_WorkerThreads, 112);
OFFSET_ASSERT(nn_nex_WorkerThreads, m_unk0, 0);
OFFSET_ASSERT(nn_nex_WorkerThreads, m_unk8, 8);
OFFSET_ASSERT(nn_nex_WorkerThreads, m_unk10, 16);
OFFSET_ASSERT(nn_nex_WorkerThreads, m_unk50, 80);
OFFSET_ASSERT(nn_nex_WorkerThreads, m_unk54, 84);
OFFSET_ASSERT(nn_nex_WorkerThreads, m_unk58, 88);
OFFSET_ASSERT(nn_nex_WorkerThreads, m_unk60, 96);
OFFSET_ASSERT(nn_nex_WorkerThreads, m_unk68, 104);
