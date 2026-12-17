#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PeriodicJob
{
    u8 m_unk0[40];
    s64 m_unk28;
    u8 m_unk30[16];
    s32 m_unk40;
    s32 m_unk44;
    u8 m_unk48[28];
    s32 m_unk64;
    s64 SetDefaultPostExecutionState();
    s64 SkipWaitDelayAtTermination();
};
} }
SIZE_ASSERT(nn_nex_PeriodicJob, 104);
OFFSET_ASSERT(nn_nex_PeriodicJob, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PeriodicJob, m_unk28, 40);
OFFSET_ASSERT(nn_nex_PeriodicJob, m_unk30, 48);
OFFSET_ASSERT(nn_nex_PeriodicJob, m_unk40, 64);
OFFSET_ASSERT(nn_nex_PeriodicJob, m_unk44, 68);
OFFSET_ASSERT(nn_nex_PeriodicJob, m_unk48, 72);
OFFSET_ASSERT(nn_nex_PeriodicJob, m_unk64, 100);
