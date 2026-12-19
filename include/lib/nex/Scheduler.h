#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CriticalSection.h"
#include "lib/nex/ForcedCriticalSection.h"

namespace nn { namespace nex { 
/// Size 0x1D8.
class Scheduler
{
public:
    class SchedulerWorkerThread;
    /// Size 0x150.
    class SchedulerWorkerThread
    {
    public:
        s64 m_pVtable; ///< 0x0
        nn::nex::CriticalSection m_criticalSection; ///< 0x8
        s32 m_state; ///< 0x50
        u8 m_unk54[4]; ///< 0x54
        s64 m_pendingJob; ///< 0x58
        s64 m_currentJob; ///< 0x60
        s64 m_waitNode; ///< 0x68
        s64 m_pScheduler; ///< 0x70
        s64 m_pEvent; ///< 0x78
        s32 m_loopCount; ///< 0x80
        u8 m_unk84[4]; ///< 0x84
        s64 m_pSleepEvent; ///< 0x88
        s64 m_pThread; ///< 0x90
        s64 m_lastId; ///< 0x98
        s64 m_pNextWorker; ///< 0xA0
        s64 m_pPrevWorker; ///< 0xA8
        s32 m_priority; ///< 0xB0
        u8 m_unkb4[4]; ///< 0xB4
        u16 m_coreId; ///< 0xB8
        u8 m_unkba[6]; ///< 0xBA
        nn::nex::Condition m_condition; ///< 0xC0
        s64 m_lock; ///< 0xD0
        u8 m_unkd8[64]; ///< 0xD8
        s64 m_intervalMs; ///< 0x118
        u8 m_unk120[36]; ///< 0x120
        u8 m_isRunning; ///< 0x144
        u8 m_unk145[3]; ///< 0x145
        s64 m_timeout; ///< 0x148

        SchedulerWorkerThread();
    };
    s64 m_pVtable; ///< 0x0
    s64 m_pActiveJob; ///< 0x8
    u8 m_isRunning; ///< 0x10
    u8 m_unk11[7]; ///< 0x11
    s64 m_pWorkerQueue; ///< 0x18
    nn::nex::Condition m_condition; ///< 0x20
    s64 m_lock; ///< 0x30
    u8 m_unk38[64]; ///< 0x38
    s64 m_workerLock; ///< 0x78
    u8 m_unk80[8]; ///< 0x80
    s64 m_chrono; ///< 0x88
    u8 m_unk90[48]; ///< 0x90
    s64 m_queueLock; ///< 0xC0
    u8 m_unkc8[64]; ///< 0xC8
    s64 m_pWorkerThreads; ///< 0x108
    s64 m_pPendingJob; ///< 0x110
    s64 m_pCursorJob; ///< 0x118
    s64 m_pIdleJob; ///< 0x120
    s64 m_runningCount; ///< 0x128
    s64 m_pAsyncQueue; ///< 0x130
    s64 m_pJobHead; ///< 0x138
    s64 m_pJobTail; ///< 0x140
    s64 m_pJobIter; ///< 0x148
    s64 m_waitingCount; ///< 0x150
    s64 m_timerBegin; ///< 0x158
    s64 m_timerEnd; ///< 0x160
    s64 m_blockedCount; ///< 0x168
    s64 m_pWorker; ///< 0x170
    s64 m_pJobFirst; ///< 0x178
    s64 m_pJobLast; ///< 0x180
    s64 m_pJobEnd; ///< 0x188
    s64 m_jobCount; ///< 0x190
    u8 m_isStopped; ///< 0x198
    u8 m_unk199[7]; ///< 0x199
    s64 m_pPendingHead; ///< 0x1A0
    s64 m_pPendingTail; ///< 0x1A8
    s32 m_workerNum; ///< 0x1B0
    u8 m_unk1b4[4]; ///< 0x1B4
    s64 m_pIdleHook; ///< 0x1B8
    s64 m_pJobPool; ///< 0x1C0
    u8 m_isDispatching; ///< 0x1C8
    u8 m_unk1c9[3]; ///< 0x1C9
    s32 m_state; ///< 0x1CC
    u8 m_isShutdown; ///< 0x1D0
    u8 m_unk1d1[7]; ///< 0x1D1

    u64 Queue(nn::nex::Job *a0, bool a1);
    s32 PreventBlockCall(bool a0, u32 a1, bool a2, bool (*a3)(nn::nex::RootObject *, u32), nn::nex::RootObject *a4, bool *a5);
    s64 GlobalSingleThreadDispatch(u32 a0);
    s64 WaitForAllJobsToComplete(s32 a0, bool a1);
    s32 PreventRegularBlockCall(bool a0, u32 a1, bool (*a2)(nn::nex::RootObject *, u32), nn::nex::RootObject *a3, nn::nex::qResult *a4);
    Scheduler(char const*a0, u32 a1, nn::nex::Scheduler::SchedulerWorkerThread *a2);
    ~Scheduler();
    s64 UnregisterSpecialDispatchJob(nn::nex::Job *a0);
    s64 QueueNewlyReadyJobs(nn::nex::Time a0);
    s64 WaitForJobToExecute(u32 a0);
    u64 Dispatch(u32 a0, u32 a1);
    s64 DispatchInternal(u32 a0, u32 a1);
    s64 DispatchImpl(nn::nex::Time a0, nn::nex::Time a1);
    s64 ProcessJob(nn::nex::Job *a0, nn::nex::Time const&a1, nn::nex::Time a2);
    s64 SingleThreadDispatch(u32 a0);
    s64 SingleThreadSpecialDispatch();
    s64 GlobalSingleThreadSpecialDispatch();
    s64 RegisterSpecialDispatchJob(nn::nex::Job *a0, bool a1);
    void ReleaseMembers();
    void Destroy();
};
} }
SIZE_ASSERT(nn::nex::Scheduler, 472);
OFFSET_ASSERT(nn::nex::Scheduler, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Scheduler, m_pActiveJob, 8);
OFFSET_ASSERT(nn::nex::Scheduler, m_isRunning, 16);
OFFSET_ASSERT(nn::nex::Scheduler, m_unk11, 17);
OFFSET_ASSERT(nn::nex::Scheduler, m_pWorkerQueue, 24);
OFFSET_ASSERT(nn::nex::Scheduler, m_condition, 32);
OFFSET_ASSERT(nn::nex::Scheduler, m_lock, 48);
OFFSET_ASSERT(nn::nex::Scheduler, m_unk38, 56);
OFFSET_ASSERT(nn::nex::Scheduler, m_workerLock, 120);
OFFSET_ASSERT(nn::nex::Scheduler, m_unk80, 128);
OFFSET_ASSERT(nn::nex::Scheduler, m_chrono, 136);
OFFSET_ASSERT(nn::nex::Scheduler, m_unk90, 144);
OFFSET_ASSERT(nn::nex::Scheduler, m_queueLock, 192);
OFFSET_ASSERT(nn::nex::Scheduler, m_unkc8, 200);
OFFSET_ASSERT(nn::nex::Scheduler, m_pWorkerThreads, 264);
OFFSET_ASSERT(nn::nex::Scheduler, m_pPendingJob, 272);
OFFSET_ASSERT(nn::nex::Scheduler, m_pCursorJob, 280);
OFFSET_ASSERT(nn::nex::Scheduler, m_pIdleJob, 288);
OFFSET_ASSERT(nn::nex::Scheduler, m_runningCount, 296);
OFFSET_ASSERT(nn::nex::Scheduler, m_pAsyncQueue, 304);
OFFSET_ASSERT(nn::nex::Scheduler, m_pJobHead, 312);
OFFSET_ASSERT(nn::nex::Scheduler, m_pJobTail, 320);
OFFSET_ASSERT(nn::nex::Scheduler, m_pJobIter, 328);
OFFSET_ASSERT(nn::nex::Scheduler, m_waitingCount, 336);
OFFSET_ASSERT(nn::nex::Scheduler, m_timerBegin, 344);
OFFSET_ASSERT(nn::nex::Scheduler, m_timerEnd, 352);
OFFSET_ASSERT(nn::nex::Scheduler, m_blockedCount, 360);
OFFSET_ASSERT(nn::nex::Scheduler, m_pWorker, 368);
OFFSET_ASSERT(nn::nex::Scheduler, m_pJobFirst, 376);
OFFSET_ASSERT(nn::nex::Scheduler, m_pJobLast, 384);
OFFSET_ASSERT(nn::nex::Scheduler, m_pJobEnd, 392);
OFFSET_ASSERT(nn::nex::Scheduler, m_jobCount, 400);
OFFSET_ASSERT(nn::nex::Scheduler, m_isStopped, 408);
OFFSET_ASSERT(nn::nex::Scheduler, m_unk199, 409);
OFFSET_ASSERT(nn::nex::Scheduler, m_pPendingHead, 416);
OFFSET_ASSERT(nn::nex::Scheduler, m_pPendingTail, 424);
OFFSET_ASSERT(nn::nex::Scheduler, m_workerNum, 432);
OFFSET_ASSERT(nn::nex::Scheduler, m_unk1b4, 436);
OFFSET_ASSERT(nn::nex::Scheduler, m_pIdleHook, 440);
OFFSET_ASSERT(nn::nex::Scheduler, m_pJobPool, 448);
OFFSET_ASSERT(nn::nex::Scheduler, m_isDispatching, 456);
OFFSET_ASSERT(nn::nex::Scheduler, m_unk1c9, 457);
OFFSET_ASSERT(nn::nex::Scheduler, m_state, 460);
OFFSET_ASSERT(nn::nex::Scheduler, m_isShutdown, 464);
OFFSET_ASSERT(nn::nex::Scheduler, m_unk1d1, 465);
SIZE_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, 336);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_criticalSection, 8);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_state, 80);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_unk54, 84);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_pendingJob, 88);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_currentJob, 96);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_waitNode, 104);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_pScheduler, 112);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_pEvent, 120);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_loopCount, 128);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_unk84, 132);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_pSleepEvent, 136);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_pThread, 144);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_lastId, 152);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_pNextWorker, 160);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_pPrevWorker, 168);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_priority, 176);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_unkb4, 180);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_coreId, 184);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_unkba, 186);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_condition, 192);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_lock, 208);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_unkd8, 216);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_intervalMs, 280);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_unk120, 288);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_isRunning, 324);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_unk145, 325);
OFFSET_ASSERT(nn::nex::Scheduler::SchedulerWorkerThread, m_timeout, 328);
