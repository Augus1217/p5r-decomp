#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0xA0.
class NatProbeRequest
{
public:
    s64 m_vptr; ///< 0x0
    nn::pia::transport::StationLocation m_targetLocation; ///< 0x8
    u16 m_flags; ///< 0x88
    u8 m_unk8a[6]; ///< 0x8A
    s64 m_pLocation; ///< 0x90
    s64 m_pRequester; ///< 0x98

    NatProbeRequest(nn::pia::transport::StationLocation const&a0, bool a1, bool a2, nn::pia::common::AsyncContext *a3);
    NatProbeRequest(nn::pia::transport::StationLocation const&a0);
    NatProbeRequest();
    static void Trace();
    ~NatProbeRequest();
};
} } }
SIZE_ASSERT(nn::pia::nex::NatProbeRequest, 160);
OFFSET_ASSERT(nn::pia::nex::NatProbeRequest, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NatProbeRequest, m_targetLocation, 8);
OFFSET_ASSERT(nn::pia::nex::NatProbeRequest, m_flags, 136);
OFFSET_ASSERT(nn::pia::nex::NatProbeRequest, m_unk8a, 138);
OFFSET_ASSERT(nn::pia::nex::NatProbeRequest, m_pLocation, 144);
OFFSET_ASSERT(nn::pia::nex::NatProbeRequest, m_pRequester, 152);
