#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct MonitoringService
{
    enum DataType : u32
    {
    };
    typedef DataType nn_pia_common_MonitoringService_DataType;
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
    MonitoringService();
    static nn_pia_Result CreateInstance();
    s64 GetInstance();
    void Startup(char const*a0);
    s64 Cleanup();
    s64 StartSendJob(unsigned int mode);
    s64 GetServerAddress() const;
    s64 MakeReportData(nn_pia_common_MonitoringService_DataType a0, bool a1);
    nn_pia_Result CheckServerAddress();
    s64 IsStopSendReport();
    s64 IsAddressResolved();
    static s64 SetSendCallback(unsigned long a0, long a1);
    nn_pia_common_MonitoringService *ResetReportData();
    void SetStopSendReport(bool a0);
    nn_pia_common_MonitoringService *SendMonitoringData(unsigned char mode);
    s64 SetSendSuspended(char suspended);
    s64 SendMonitoringDataIfEnabled();
    u8 IsSendDisabled();
};
} } }
typedef nn::pia::common::MonitoringService::DataType nn_pia_common_MonitoringService_DataType;
SIZE_ASSERT(nn_pia_common_MonitoringService, 32);
OFFSET_ASSERT(nn_pia_common_MonitoringService, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_MonitoringService, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_MonitoringService, m_unk10, 16);
OFFSET_ASSERT(nn_pia_common_MonitoringService, m_unk18, 24);
OFFSET_ASSERT(nn_pia_common_MonitoringService, m_unk1c, 28);
