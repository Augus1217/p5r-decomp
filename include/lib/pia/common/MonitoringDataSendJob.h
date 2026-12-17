#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x98.
class MonitoringDataSendJob
{
public:
    u8 m_unk0[48]; ///< 0x0
    s64 m_pOwner; ///< 0x30
    s64 m_pReport; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[64]; ///< 0x48
    s64 m_pMonitoringService; ///< 0x88
    u8 m_dataType; ///< 0x90
    u8 m_unk91[7]; ///< 0x91

    MonitoringDataSendJob();
    ~MonitoringDataSendJob();
    static s64 Destroy(nn::pia::common::Job *a0);
    nn::pia::Result StartupWithMode(nn::pia::common::MonitoringService *service, unsigned char mode);
    s64 Startup(nn::pia::common::MonitoringService *a0);
    void Cleanup();
};
} } }
SIZE_ASSERT(nn::pia::common::MonitoringDataSendJob, 152);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_unk0, 0);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_pOwner, 48);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_pReport, 56);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_pMonitoringService, 136);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_dataType, 144);
OFFSET_ASSERT(nn::pia::common::MonitoringDataSendJob, m_unk91, 145);

namespace nn { namespace pia { namespace common { namespace MonitoringReport { s64 Initialize(char a0); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringReportFull { nn::pia::Result Serialize(long a0, unsigned int *a1, unsigned int a2); } } } }
