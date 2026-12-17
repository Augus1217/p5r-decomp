#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x60.
class NexNatServerAddressResolveJob
{
public:
    u8 m_unk0[88]; ///< 0x0
    s64 m_pAsyncContext; ///< 0x58

    NexNatServerAddressResolveJob();
    ~NexNatServerAddressResolveJob();
    nn::pia::Result Startup(nn::pia::common::AsyncContext *a0);
    s64 StepResolveNatServerAddress();
    s64 CancelCleanup();
    s64 StepCheckMonitoring();
    s64 StepRequestRelayServerSetting();
    s64 StepWaitRequestRelayServerSetting();
    s64 StepWaitMonitoringServerAddressResolution();
    s64 SignalResult();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexNatServerAddressResolveJob, 96);
OFFSET_ASSERT(nn::pia::nex::NexNatServerAddressResolveJob, m_unk0, 0);
OFFSET_ASSERT(nn::pia::nex::NexNatServerAddressResolveJob, m_pAsyncContext, 88);

extern "C" {
void j__ZN2nn3pia4mesh11JoinMeshJobD1Ev(nn::pia::mesh::JoinMeshJob *a0);
}
