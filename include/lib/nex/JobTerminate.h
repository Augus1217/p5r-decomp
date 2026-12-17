#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xB0.
class JobTerminate
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[60]; ///< 0x8
    s32 m_timeout; ///< 0x44
    u8 m_unk48[88]; ///< 0x48
    s64 m_pOwner; ///< 0xA0
    s32 m_errorCode; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC

    s64 StepWaitOnPendingJobs();
    ~JobTerminate();
};
} }
SIZE_ASSERT(nn::nex::JobTerminate, 176);
OFFSET_ASSERT(nn::nex::JobTerminate, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobTerminate, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobTerminate, m_timeout, 68);
OFFSET_ASSERT(nn::nex::JobTerminate, m_unk48, 72);
OFFSET_ASSERT(nn::nex::JobTerminate, m_pOwner, 160);
OFFSET_ASSERT(nn::nex::JobTerminate, m_errorCode, 168);
OFFSET_ASSERT(nn::nex::JobTerminate, m_unkac, 172);
