#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x48.
class NexCreateMeshJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40

    nn::pia::Result StartupImpl();
    s64 CleanupImpl();
    void SetNextStepAtSetupLocalPlayerInfoImpl();
    s64 StartMonitoringServerAddressResolution();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexCreateMeshJob, 72);
OFFSET_ASSERT(nn::pia::nex::NexCreateMeshJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NexCreateMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexCreateMeshJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::nex::NexCreateMeshJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::nex::NexCreateMeshJob, m_pStepName, 64);
