#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x88.
class Scheduler
{
public:
    s64 m_pHead; ///< 0x0
    s64 m_pTail; ///< 0x8
    s32 m_hasTail; ///< 0x10
    s32 m_queueNodeOffset; ///< 0x14
    s64 m_nodeList; ///< 0x18
    s64 m_pCurNode; ///< 0x20
    s32 m_pendingCount; ///< 0x28
    s32 m_timerNodeOffset; ///< 0x2C
    s64 m_baseTime; ///< 0x30
    s32 m_updateCount; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s64 m_elapsedTime; ///< 0x40
    u8 m_isRunning; ///< 0x48
    u8 m_unk49[3]; ///< 0x49
    s32 m_flags; ///< 0x4C
    u8 m_unk50[16]; ///< 0x50
    s8 m_criticalSection; ///< 0x60
    u8 m_unk61[31]; ///< 0x61
    s64 m_pBackgroundScheduler; ///< 0x80

    static nn::pia::Result CreateInstance();
    u64 DestroyInstance();
    Scheduler(int a0);
    u64 Dispatch(unsigned int a0);
    s64 EntryJob(nn::pia::common::Job *a0, bool a1);
    s64 EntryJobNext(nn::pia::common::Job *a0);
    u64 ResetJob(nn::pia::common::Job *a0);
    void SetMonitoringData();
    s64 GetMonitoringData();
};
} } }
SIZE_ASSERT(nn::pia::common::Scheduler, 136);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_pHead, 0);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_pTail, 8);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_hasTail, 16);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_queueNodeOffset, 20);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_nodeList, 24);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_pCurNode, 32);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_pendingCount, 40);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_timerNodeOffset, 44);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_baseTime, 48);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_updateCount, 56);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_unk3c, 60);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_elapsedTime, 64);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_isRunning, 72);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_unk49, 73);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_flags, 76);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_unk50, 80);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_criticalSection, 96);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_unk61, 97);
OFFSET_ASSERT(nn::pia::common::Scheduler, m_pBackgroundScheduler, 128);
