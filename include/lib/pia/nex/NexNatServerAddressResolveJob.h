#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexNatServerAddressResolveJob
{
    u8 m_unk0[88];
    s64 m_unk58;
    ~NexNatServerAddressResolveJob();
    s64 CancelCleanup();
    NexNatServerAddressResolveJob();
    nn_pia_Result Startup(nn_pia_common_AsyncContext*a0);
    s64 StepResolveNatServerAddress();
    s64 StepCheckMonitoring();
    s64 StepRequestRelayServerSetting();
    s64 StepWaitRequestRelayServerSetting();
    s64 StepWaitMonitoringServerAddressResolution();
    s64 SignalResult();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexNatServerAddressResolveJob, 96);
OFFSET_ASSERT(nn_pia_nex_NexNatServerAddressResolveJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexNatServerAddressResolveJob, m_unk58, 88);

extern "C" {
void j__ZN2nn3pia4mesh11JoinMeshJobD1Ev(nn_pia_mesh_JoinMeshJob *a0);
}
