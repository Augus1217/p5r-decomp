#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x118.
class JobBackEndServicesTerminate
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[60]; ///< 0x8
    s32 m_timeout; ///< 0x44
    u8 m_unk48[88]; ///< 0x48
    s64 m_pBackEndServices; ///< 0xA0
    u8 m_unka8[28]; ///< 0xA8
    s32 m_resultCode; ///< 0xC4
    u8 m_unkc8[64]; ///< 0xC8
    s64 m_pResult; ///< 0x108
    s64 m_pDoneCallback; ///< 0x110

    s64 StepWaitOnPendingJobs();
    ~JobBackEndServicesTerminate();
    s64 StepWaitOnLoginCancel();
    s64 StepInitLogoutIfRequired();
    s64 StepLogoutComplete();
    void CompleteJob(unsigned int a0, long *a1);
};
} }
SIZE_ASSERT(nn::nex::JobBackEndServicesTerminate, 280);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_timeout, 68);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_unk48, 72);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_pBackEndServices, 160);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_unka8, 168);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_resultCode, 196);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_unkc8, 200);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_pResult, 264);
OFFSET_ASSERT(nn::nex::JobBackEndServicesTerminate, m_pDoneCallback, 272);
