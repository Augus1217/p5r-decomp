#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
class NatDetecterSecondary
{
public:
    // layout unknown: no IDB struct
    ~NatDetecterSecondary();
};
} } }

namespace nn { namespace pia { namespace nex { 
/// Size 0x48.
class NexJoinMeshJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40

    s64 StartupImpl();
    s64 CleanupImpl();
    void SetNextStepAtSetupLocalPlayerInfoImpl();
    s64 StartMonitoringServerAddressResolution();
    s64 CompleteProcess();
    void GetDefaultPorts(long a0, unsigned short *a1, unsigned short *a2);
    static s64 IsRetryable();
    static s64 IsCancelable();
    static s64 IsResumable();
    static s64 IsSuspendable();
    static s64 IsInterruptible();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexJoinMeshJob, 72);
OFFSET_ASSERT(nn::pia::nex::NexJoinMeshJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NexJoinMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexJoinMeshJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::nex::NexJoinMeshJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::nex::NexJoinMeshJob, m_pStepName, 64);
