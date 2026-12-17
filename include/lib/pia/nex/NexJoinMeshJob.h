#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NatDetecterSecondary
{
    // layout unknown: no IDB struct
    ~NatDetecterSecondary();
};
} } }

namespace nn { namespace pia { namespace nex { 
struct NexJoinMeshJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 StartupImpl();
    s64 CleanupImpl();
    void SetNextStepAtSetupLocalPlayerInfoImpl();
    s64 CompleteProcess();
    s64 StartMonitoringServerAddressResolution();
    void GetDefaultPorts(long a0, unsigned short*a1, unsigned short*a2);
    static s64 IsRetryable();
    static s64 IsCancelable();
    static s64 IsResumable();
    static s64 IsSuspendable();
    static s64 IsInterruptible();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexJoinMeshJob, 72);
OFFSET_ASSERT(nn_pia_nex_NexJoinMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexJoinMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexJoinMeshJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexJoinMeshJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexJoinMeshJob, m_unk40, 64);
