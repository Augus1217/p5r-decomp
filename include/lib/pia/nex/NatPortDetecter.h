#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/InetAddress.h"
#include "lib/pia/nex/NatDetectionJob.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x800.
class NatPortDetecter
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[16]; ///< 0x8
    s32 m_attemptNum; ///< 0x18
    u8 m_unk1c[28]; ///< 0x1C
    s16 m_port; ///< 0x38
    u8 m_unk3a[1414]; ///< 0x3A
    s32 m_hasResult; ///< 0x5C0
    u8 m_unk5c4[56]; ///< 0x5C4
    s32 m_lastError; ///< 0x5FC
    u8 m_unk600[8]; ///< 0x600
    nn::pia::nex::NatDetectionJob m_detectionJob; ///< 0x608
    s64 m_startTick; ///< 0x6A0
    s16 m_elapsedMs; ///< 0x6A8
    u8 m_unk6aa[6]; ///< 0x6AA
    u16 *m_pResult; ///< 0x6B0
    nn::pia::common::InetAddress m_targetAddress; ///< 0x6B8
    nn::pia::common::InetAddress m_localAddress; ///< 0x6D8
    nn::pia::transport::StationLocation m_relayLocation; ///< 0x6F8
    nn::pia::transport::StationLocation m_publicLocation; ///< 0x778
    u8 m_isRunning; ///< 0x7F8
    u8 m_unk7f9[7]; ///< 0x7F9

    NatPortDetecter();
    ~NatPortDetecter();
    s64 Startup(nn::pia::nat::NatProperty *a0, nn::pia::common::InetAddress const&a1, nn::pia::common::InetAddress const&a2);
    nn::pia::Result Startup(nn::pia::common::AsyncContext *a0, nn::pia::common::AsyncContext *a1, nn::pia::nat::NatProperty *a2, nn::pia::common::InetAddress const&a3, nn::pia::common::InetAddress const&a4, nn::pia::common::InetAddress const&a5, nn::pia::transport::StationLocation const&a6, nn::pia::transport::StationLocation const&a7, bool a8);
    s64 Cleanup();
    s64 GetDetectionTimeout() const;
    void SendInitialProbes();
    s64 IsReceivedAllMessage();
    s64 IsReceivedMandatoryMessage();
    s64 CheckRetry();
    s64 HandleResult();
    s64 GetTargetLocation() const;
    s64 GetRequesterLocation() const;
};
} } }
SIZE_ASSERT(nn::pia::nex::NatPortDetecter, 2048);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_attemptNum, 24);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_unk1c, 28);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_port, 56);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_unk3a, 58);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_hasResult, 1472);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_unk5c4, 1476);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_lastError, 1532);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_unk600, 1536);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_detectionJob, 1544);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_startTick, 1696);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_elapsedMs, 1704);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_unk6aa, 1706);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_pResult, 1712);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_targetAddress, 1720);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_localAddress, 1752);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_relayLocation, 1784);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_publicLocation, 1912);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_isRunning, 2040);
OFFSET_ASSERT(nn::pia::nex::NatPortDetecter, m_unk7f9, 2041);
