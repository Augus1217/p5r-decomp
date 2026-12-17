#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobTerminate
{
    u8 m_unk0[68];
    s32 m_unk44;
    u8 m_unk48[88];
    s64 m_unka0;
    s32 m_unka8;
    u8 m_unkac[4];
    ~JobTerminate();
    s64 StepWaitOnPendingJobs();
};
} }
SIZE_ASSERT(nn_nex_JobTerminate, 176);
OFFSET_ASSERT(nn_nex_JobTerminate, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobTerminate, m_unk44, 68);
OFFSET_ASSERT(nn_nex_JobTerminate, m_unk48, 72);
OFFSET_ASSERT(nn_nex_JobTerminate, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobTerminate, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobTerminate, m_unkac, 172);
