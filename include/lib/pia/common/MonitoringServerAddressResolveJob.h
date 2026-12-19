#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/String.h"

namespace nn { namespace pia { namespace common { 
class MonitoringServerAddressResolveJob
{
public:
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
/// Size 0x4C8.
class MonitoringServerAddressResolveJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pModuleData; ///< 0x30
    s64 m_pRequest; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s32 m_state; ///< 0x58
    u8 m_unk5c[44]; ///< 0x5C
    s64 m_pServerAddress; ///< 0x88
    nn::pia::common::String m_address; ///< 0x90
    u8 m_unkb0[1040]; ///< 0xB0
    s64 m_pResult; ///< 0x4C0

    nn::pia::Result Startup(u32 a0, nn::pia::common::InetAddress *a1, nn::pia::inet::MonitoringDataSender *a2);
};
} } }
SIZE_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, 1224);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_pModuleData, 48);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_pRequest, 56);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_state, 88);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_unk5c, 92);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_pServerAddress, 136);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_address, 144);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_unkb0, 176);
OFFSET_ASSERT(nn::pia::inet::MonitoringServerAddressResolveJob, m_pResult, 1216);
