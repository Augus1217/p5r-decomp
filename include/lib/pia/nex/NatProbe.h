#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace common { 
struct TimeValue
{
    u64 m_Value;
};
} } }
SIZE_ASSERT(nn_pia_common_TimeValue, 8);
OFFSET_ASSERT(nn_pia_common_TimeValue, m_Value, 0);

namespace nn { namespace pia { namespace nex { 
struct NatProbe
{
    s64 m_unk0;
    u8 m_unk8[128];
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    s64 m_unkb0;
    ~NatProbe();
    static void Trace();
    NatProbe(nn_pia_transport_StationLocation const&a0, nn_pia_common_Time const&a1, nn_pia_common_TimeSpan const&a2, unsigned char a3, unsigned char a4, unsigned char a5);
    s64 UpdateTargetAddress(nn_pia_transport_StationLocation const&a0);
    s64 UpdateTargetPort(nn_pia_transport_StationLocation const&a0);
    void UpdateRtt(nn_pia_common_Time const&a0, nn_pia_common_Time const&a1);
    s64 UpdateIsNeeded(nn_pia_common_Time a0) const;
    void SprayTargetPort();
    s64 GetPortSprayCount();
};
} } }
SIZE_ASSERT(nn_pia_nex_NatProbe, 184);
OFFSET_ASSERT(nn_pia_nex_NatProbe, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NatProbe, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NatProbe, m_unk88, 136);
OFFSET_ASSERT(nn_pia_nex_NatProbe, m_unk90, 144);
OFFSET_ASSERT(nn_pia_nex_NatProbe, m_unk98, 152);
OFFSET_ASSERT(nn_pia_nex_NatProbe, m_unka0, 160);
OFFSET_ASSERT(nn_pia_nex_NatProbe, m_unka8, 168);
OFFSET_ASSERT(nn_pia_nex_NatProbe, m_unkb0, 176);
