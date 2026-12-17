#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x20.
class MonitoringService
{
public:
    enum DataType : u32
    {
    };
    s64 m_pBuffer; ///< 0x0
    s64 m_pCompressBuffer; ///< 0x8
    s64 m_pWorkBuffer; ///< 0x10
    s32 m_sendSize; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    MonitoringService();
    static nn::pia::Result CreateInstance();
    s64 GetInstance();
    void Startup(char const*a0);
    s64 Cleanup();
    s64 StartSendJob(unsigned int mode);
    s64 GetServerAddress() const;
    s64 MakeReportData(nn::pia::common::MonitoringService::DataType a0, bool a1);
    nn::pia::Result CheckServerAddress();
    s64 IsStopSendReport();
    s64 IsAddressResolved();
    static s64 SetSendCallback(unsigned long a0, long a1);
    nn::pia::common::MonitoringService *ResetReportData();
    void SetStopSendReport(bool a0);
    nn::pia::common::MonitoringService *SendMonitoringData(unsigned char mode);
    s64 SetSendSuspended(char suspended);
    s64 SendMonitoringDataIfEnabled();
    u8 IsSendDisabled();
};
} } }
SIZE_ASSERT(nn::pia::common::MonitoringService, 32);
OFFSET_ASSERT(nn::pia::common::MonitoringService, m_pBuffer, 0);
OFFSET_ASSERT(nn::pia::common::MonitoringService, m_pCompressBuffer, 8);
OFFSET_ASSERT(nn::pia::common::MonitoringService, m_pWorkBuffer, 16);
OFFSET_ASSERT(nn::pia::common::MonitoringService, m_sendSize, 24);
OFFSET_ASSERT(nn::pia::common::MonitoringService, m_unk1c, 28);
