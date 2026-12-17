#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NatProbeList
{
    u8 m_unk0[16];
    s64 m_unk10;
    u8 m_unk18[24];
    s32 m_unk30;
    s32 m_unk34;
    ~NatProbeList();
    u64 IsDifferentPortSameAddressAndServiceConnectionId(nn_pia_transport_StationLocation const&a0, nn_pia_transport_StationLocation const&a1);
    u64 IsSameAddressPortAndServiceConnectionId(nn_pia_transport_StationLocation const&a0, nn_pia_transport_StationLocation const&a1);
    NatProbeList();
    s64 AddProbe(nn_pia_nex_NatProbe const&a0);
    s64 RemoveDifferentServiceConnectionIdAndSameAddressPortProbes(nn_pia_transport_StationLocation const&a0);
    s64 FindByAddressPortAndServiceConnectionId(nn_pia_transport_StationLocation const&a0);
    s64 FindByAddressAndServiceConnectionId(nn_pia_transport_StationLocation const&a0);
    s64 FindByServiceConnectionId(unsigned int a0);
    u64 ProcessProbe(nn_pia_transport_StationLocation const&a0, unsigned char a1);
    s64 RemoveSameServiceConnectionIdOtherProbes(nn_pia_transport_StationLocation const&a0);
    s64 ProcessProbeReply(nn_pia_transport_StationLocation const&a0, nn_pia_common_Time a1, unsigned char a2);
    s64 RemoveSameConnectionIdAndServiceConnectionIdProbes(nn_pia_transport_StationLocation const&a0);
    s64 RemoveProbesByServiceConnectionId(unsigned int a0);
};
} } }
SIZE_ASSERT(nn_pia_nex_NatProbeList, 56);
OFFSET_ASSERT(nn_pia_nex_NatProbeList, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NatProbeList, m_unk10, 16);
OFFSET_ASSERT(nn_pia_nex_NatProbeList, m_unk18, 24);
OFFSET_ASSERT(nn_pia_nex_NatProbeList, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NatProbeList, m_unk34, 52);
