#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x68.
class Job
{
public:
    enum JobType : u32
    {
    };
    enum State : u32
    {
    };
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isQueued; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_pNext; ///< 0x10
    s64 m_pPrev; ///< 0x18
    u8 m_isDone; ///< 0x20
    u8 m_unk21[7]; ///< 0x21
    s64 m_pCallback; ///< 0x28
    s32 m_result; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s32 m_id; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s64 m_state; ///< 0x40
    s32 m_refCount; ///< 0x48
    u8 m_unk4c[4]; ///< 0x4C
    s64 m_pParent; ///< 0x50
    s64 m_pContext; ///< 0x58
    u16 m_priority; ///< 0x60
    u8 m_unk62[6]; ///< 0x62

    Job(nn::nex::Job::JobType a0, nn::nex::DebugString const&a1);
    u64 SetToComplete();
    ~Job();
    nn::nex::String GetTraceInfo() const;
    s64 AddActivity(char const*a0);
    s64 Wait(unsigned int a0);
    s64 WaitForCompletion(unsigned int a0);
    s64 SetState(nn::nex::Job::State a0);
    s64 CancelJob();
    s64 DecoratedExecute();
    s64 TestSuspendedJobState();
    s64 SetDefaultPostExecutionState();
    s64 SkipWaitDelayAtTermination();
    s64 ProcessInTermination();
    s64 ForceTerminate();
};
} }
SIZE_ASSERT(nn::nex::Job, 104);
OFFSET_ASSERT(nn::nex::Job, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Job, m_unk8, 8);
OFFSET_ASSERT(nn::nex::Job, m_isQueued, 12);
OFFSET_ASSERT(nn::nex::Job, m_unkd, 13);
OFFSET_ASSERT(nn::nex::Job, m_pNext, 16);
OFFSET_ASSERT(nn::nex::Job, m_pPrev, 24);
OFFSET_ASSERT(nn::nex::Job, m_isDone, 32);
OFFSET_ASSERT(nn::nex::Job, m_unk21, 33);
OFFSET_ASSERT(nn::nex::Job, m_pCallback, 40);
OFFSET_ASSERT(nn::nex::Job, m_result, 48);
OFFSET_ASSERT(nn::nex::Job, m_unk34, 52);
OFFSET_ASSERT(nn::nex::Job, m_id, 56);
OFFSET_ASSERT(nn::nex::Job, m_unk3c, 60);
OFFSET_ASSERT(nn::nex::Job, m_state, 64);
OFFSET_ASSERT(nn::nex::Job, m_refCount, 72);
OFFSET_ASSERT(nn::nex::Job, m_unk4c, 76);
OFFSET_ASSERT(nn::nex::Job, m_pParent, 80);
OFFSET_ASSERT(nn::nex::Job, m_pContext, 88);
OFFSET_ASSERT(nn::nex::Job, m_priority, 96);
OFFSET_ASSERT(nn::nex::Job, m_unk62, 98);

namespace nn { namespace nex { 
/// Size 0x70.
class WorkerThreads
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_lock; ///< 0x8
    u8 m_unk10[64]; ///< 0x10
    s32 m_state; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    s64 m_pBegin; ///< 0x58
    s64 m_pEnd; ///< 0x60
    s64 m_nextWorkerId; ///< 0x68

    s64 Start(unsigned int a0);
    ~WorkerThreads();
    s64 Run(int a0);
    s64 Initialize();
    s64 Teardown();
};
} }
SIZE_ASSERT(nn::nex::WorkerThreads, 112);
OFFSET_ASSERT(nn::nex::WorkerThreads, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::WorkerThreads, m_lock, 8);
OFFSET_ASSERT(nn::nex::WorkerThreads, m_unk10, 16);
OFFSET_ASSERT(nn::nex::WorkerThreads, m_state, 80);
OFFSET_ASSERT(nn::nex::WorkerThreads, m_unk54, 84);
OFFSET_ASSERT(nn::nex::WorkerThreads, m_pBegin, 88);
OFFSET_ASSERT(nn::nex::WorkerThreads, m_pEnd, 96);
OFFSET_ASSERT(nn::nex::WorkerThreads, m_nextWorkerId, 104);
