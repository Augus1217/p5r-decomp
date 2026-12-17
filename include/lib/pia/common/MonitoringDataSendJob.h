#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct MonitoringDataSendJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[64];
    s64 m_unk88;
    u8 m_unk90;
    u8 m_unk91[7];
    ~MonitoringDataSendJob();
    static s64 Destroy(nn_pia_common_Job*a0);
    MonitoringDataSendJob();
    nn_pia_Result StartupWithMode(nn_pia_common_MonitoringService*service, unsigned char mode);
    s64 Startup(nn_pia_common_MonitoringService*a0);
    void Cleanup();
};
} } }
SIZE_ASSERT(nn_pia_common_MonitoringDataSendJob, 152);
OFFSET_ASSERT(nn_pia_common_MonitoringDataSendJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_MonitoringDataSendJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_common_MonitoringDataSendJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_common_MonitoringDataSendJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_common_MonitoringDataSendJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_common_MonitoringDataSendJob, m_unk88, 136);
OFFSET_ASSERT(nn_pia_common_MonitoringDataSendJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_common_MonitoringDataSendJob, m_unk91, 145);

namespace nn { namespace pia { namespace common { namespace MonitoringReport { s64 Initialize(char a0); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringReportFull { nn_pia_Result Serialize(long a0, unsigned int*a1, unsigned int a2); } } } }
