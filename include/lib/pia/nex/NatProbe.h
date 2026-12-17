#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x8.
struct TimeValue
{
    u64 m_Value; ///< 0x0
};
} } }
SIZE_ASSERT(nn::pia::common::TimeValue, 8);
OFFSET_ASSERT(nn::pia::common::TimeValue, m_Value, 0);

namespace nn { namespace pia { namespace nex { 
/// Size 0xB8.
class NatProbe
{
public:
    s64 m_vptr; ///< 0x0
    s32 m_stationLocation; ///< 0x8
    u8 m_unkc[124]; ///< 0xC
    s64 m_startTick; ///< 0x88
    s64 m_pBuffer; ///< 0x90
    s64 m_probeState; ///< 0x98
    s64 m_probeIndex; ///< 0xA0
    s64 m_portRange; ///< 0xA8
    s64 m_timeoutTicks; ///< 0xB0

    NatProbe(nn::pia::transport::StationLocation const&a0, nn::pia::common::Time const&a1, nn::pia::common::TimeSpan const&a2, unsigned char a3, unsigned char a4, unsigned char a5);
    s64 UpdateTargetAddress(nn::pia::transport::StationLocation const&a0);
    s64 UpdateTargetPort(nn::pia::transport::StationLocation const&a0);
    void UpdateRtt(nn::pia::common::Time const&a0, nn::pia::common::Time const&a1);
    s64 UpdateIsNeeded(nn::pia::common::Time a0) const;
    void SprayTargetPort();
    s64 GetPortSprayCount();
    static void Trace();
    ~NatProbe();
};
} } }
SIZE_ASSERT(nn::pia::nex::NatProbe, 184);
OFFSET_ASSERT(nn::pia::nex::NatProbe, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NatProbe, m_stationLocation, 8);
OFFSET_ASSERT(nn::pia::nex::NatProbe, m_unkc, 12);
OFFSET_ASSERT(nn::pia::nex::NatProbe, m_startTick, 136);
OFFSET_ASSERT(nn::pia::nex::NatProbe, m_pBuffer, 144);
OFFSET_ASSERT(nn::pia::nex::NatProbe, m_probeState, 152);
OFFSET_ASSERT(nn::pia::nex::NatProbe, m_probeIndex, 160);
OFFSET_ASSERT(nn::pia::nex::NatProbe, m_portRange, 168);
OFFSET_ASSERT(nn::pia::nex::NatProbe, m_timeoutTicks, 176);
