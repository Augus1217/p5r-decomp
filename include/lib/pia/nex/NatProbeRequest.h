#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NatProbeRequest
{
    s64 m_unk0;
    u8 m_unk8[128];
    u16 m_unk88;
    u8 m_unk8a[6];
    s64 m_unk90;
    s64 m_unk98;
    ~NatProbeRequest();
    static void Trace();
    NatProbeRequest(nn_pia_transport_StationLocation const&a0, bool a1, bool a2, nn_pia_common_AsyncContext*a3);
    NatProbeRequest(nn_pia_transport_StationLocation const&a0);
    NatProbeRequest();
};
} } }
SIZE_ASSERT(nn_pia_nex_NatProbeRequest, 160);
OFFSET_ASSERT(nn_pia_nex_NatProbeRequest, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NatProbeRequest, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NatProbeRequest, m_unk88, 136);
OFFSET_ASSERT(nn_pia_nex_NatProbeRequest, m_unk8a, 138);
OFFSET_ASSERT(nn_pia_nex_NatProbeRequest, m_unk90, 144);
OFFSET_ASSERT(nn_pia_nex_NatProbeRequest, m_unk98, 152);
