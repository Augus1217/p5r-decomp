#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobBackEndServicesTerminate
{
    u8 m_unk0[68];
    s32 m_unk44;
    u8 m_unk48[88];
    s64 m_unka0;
    u8 m_unka8[28];
    s32 m_unkc4;
    u8 m_unkc8[64];
    s64 m_unk108;
    s64 m_unk110;
    ~JobBackEndServicesTerminate();
    s64 StepWaitOnPendingJobs();
    s64 StepWaitOnLoginCancel();
    s64 StepInitLogoutIfRequired();
    s64 StepLogoutComplete();
    void CompleteJob(unsigned int a0, long*a1);
};
} }
SIZE_ASSERT(nn_nex_JobBackEndServicesTerminate, 280);
OFFSET_ASSERT(nn_nex_JobBackEndServicesTerminate, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobBackEndServicesTerminate, m_unk44, 68);
OFFSET_ASSERT(nn_nex_JobBackEndServicesTerminate, m_unk48, 72);
OFFSET_ASSERT(nn_nex_JobBackEndServicesTerminate, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobBackEndServicesTerminate, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobBackEndServicesTerminate, m_unkc4, 196);
OFFSET_ASSERT(nn_nex_JobBackEndServicesTerminate, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_JobBackEndServicesTerminate, m_unk108, 264);
OFFSET_ASSERT(nn_nex_JobBackEndServicesTerminate, m_unk110, 272);
