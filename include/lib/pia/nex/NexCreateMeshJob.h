#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexCreateMeshJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    nn_pia_Result StartupImpl();
    s64 CleanupImpl();
    void SetNextStepAtSetupLocalPlayerInfoImpl();
    s64 StartMonitoringServerAddressResolution();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexCreateMeshJob, 72);
OFFSET_ASSERT(nn_pia_nex_NexCreateMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexCreateMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexCreateMeshJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexCreateMeshJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexCreateMeshJob, m_unk40, 64);
