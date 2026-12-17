#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct MonitoringServerAddressResolveJob
{
    // layout unknown: no IDB struct
    s64 StepResolveAddress();
    MonitoringServerAddressResolveJob();
    ~MonitoringServerAddressResolveJob();
    void Nop();
    s64 ResolveAddress();
    void Cleanup();
};
} } }

namespace nn { namespace pia { namespace inet { 
struct MonitoringServerAddressResolveJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s32 m_unk58;
    u8 m_unk5c[44];
    s64 m_unk88;
    u8 m_unk90[1072];
    s64 m_unk4c0;
    nn_pia_Result Startup(unsigned int a0, nn_pia_common_InetAddress*a1, nn_pia_inet_MonitoringDataSender*a2);
};
} } }
SIZE_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, 1224);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk5c, 92);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk88, 136);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_inet_MonitoringServerAddressResolveJob, m_unk4c0, 1216);
