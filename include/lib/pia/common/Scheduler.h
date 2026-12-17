#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct Scheduler
{
    s64 m_unk0;
    s64 m_unk8;
    s32 m_unk10;
    s32 m_unk14;
    u8 m_unk18[16];
    s32 m_unk28;
    s32 m_unk2c;
    s64 m_unk30;
    s32 m_unk38;
    u8 m_unk3c[4];
    s64 m_unk40;
    u8 m_unk48;
    u8 m_unk49[55];
    s64 m_unk80;
    static nn_pia_Result CreateInstance();
    u64 DestroyInstance();
    Scheduler(int a0);
    u64 Dispatch(unsigned int a0);
    s64 EntryJob(nn_pia_common_Job*a0, bool a1);
    s64 EntryJobNext(nn_pia_common_Job*a0);
    u64 ResetJob(nn_pia_common_Job*a0);
    void SetMonitoringData();
    s64 GetMonitoringData();
};
} } }
SIZE_ASSERT(nn_pia_common_Scheduler, 136);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk10, 16);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk14, 20);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk18, 24);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk28, 40);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk2c, 44);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk30, 48);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk38, 56);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk3c, 60);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk40, 64);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk48, 72);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk49, 73);
OFFSET_ASSERT(nn_pia_common_Scheduler, m_unk80, 128);
