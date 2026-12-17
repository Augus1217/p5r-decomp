#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x38.
class NatProbeList
{
public:
    s64 m_vptr; ///< 0x0
    s64 m_headNode; ///< 0x8
    s64 m_pListBase; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    s64 m_list; ///< 0x20
    s64 m_pCurNode; ///< 0x28
    s32 m_nodeCount; ///< 0x30
    s32 m_listOffset; ///< 0x34

    u64 IsDifferentPortSameAddressAndServiceConnectionId(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1);
    u64 IsSameAddressPortAndServiceConnectionId(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1);
    NatProbeList();
    ~NatProbeList();
    s64 AddProbe(nn::pia::nex::NatProbe const&a0);
    s64 RemoveDifferentServiceConnectionIdAndSameAddressPortProbes(nn::pia::transport::StationLocation const&a0);
    s64 FindByAddressPortAndServiceConnectionId(nn::pia::transport::StationLocation const&a0);
    s64 FindByAddressAndServiceConnectionId(nn::pia::transport::StationLocation const&a0);
    s64 FindByServiceConnectionId(unsigned int a0);
    u64 ProcessProbe(nn::pia::transport::StationLocation const&a0, unsigned char a1);
    s64 RemoveSameServiceConnectionIdOtherProbes(nn::pia::transport::StationLocation const&a0);
    s64 ProcessProbeReply(nn::pia::transport::StationLocation const&a0, nn::pia::common::Time a1, unsigned char a2);
    s64 RemoveSameConnectionIdAndServiceConnectionIdProbes(nn::pia::transport::StationLocation const&a0);
    s64 RemoveProbesByServiceConnectionId(unsigned int a0);
};
} } }
SIZE_ASSERT(nn::pia::nex::NatProbeList, 56);
OFFSET_ASSERT(nn::pia::nex::NatProbeList, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NatProbeList, m_headNode, 8);
OFFSET_ASSERT(nn::pia::nex::NatProbeList, m_pListBase, 16);
OFFSET_ASSERT(nn::pia::nex::NatProbeList, m_unk18, 24);
OFFSET_ASSERT(nn::pia::nex::NatProbeList, m_list, 32);
OFFSET_ASSERT(nn::pia::nex::NatProbeList, m_pCurNode, 40);
OFFSET_ASSERT(nn::pia::nex::NatProbeList, m_nodeCount, 48);
OFFSET_ASSERT(nn::pia::nex::NatProbeList, m_listOffset, 52);
