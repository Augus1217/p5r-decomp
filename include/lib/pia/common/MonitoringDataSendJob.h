#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/nex/NexMatchmakeSession.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x98.
class MonitoringDataSendJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pOwner; ///< 0x30
    s64 m_pReport; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_isStarted; ///< 0x48
    u8 m_unk49[15]; ///< 0x49
    nn::pia::common::AsyncContext m_asyncContext; ///< 0x58
    u8 m_unk80[8]; ///< 0x80
    s64 m_pMonitoringService; ///< 0x88
    u8 m_dataType; ///< 0x90
    u8 m_unk91[7]; ///< 0x91

    MonitoringDataSendJob();
    ~MonitoringDataSendJob();
    static s64 Destroy(nn::pia::common::Job *a0);
    nn::pia::Result StartupWithMode(nn::pia::common::MonitoringService *service, u8 mode);
    s64 Startup(nn::pia::common::MonitoringService *a0);
    void Cleanup();
};
} } }
SIZE_ASSERT(nn::pia::common::MonitoringDataSendJob, 152);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_pOwner, 48);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_pReport, 56);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_isStarted, 72);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_unk49, 73);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_asyncContext, 88);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_unk80, 128);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_pMonitoringService, 136);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_dataType, 144);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_unk91, 145);

namespace nn { namespace pia { namespace common { namespace MonitoringReport { s64 Initialize(char a0); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringReportFull { nn::pia::Result Serialize(s64 a0, u32 *a1, u32 a2); } } } }
