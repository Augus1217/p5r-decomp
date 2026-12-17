#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NatPortDetecter
{
    s64 m_unk0;
    u8 m_unk8[2032];
    u8 m_unk7f8;
    u8 m_unk7f9[7];
    ~NatPortDetecter();
    s64 Cleanup();
    void SendInitialProbes();
    s64 IsReceivedAllMessage();
    s64 IsReceivedMandatoryMessage();
    s64 HandleResult();
    s64 CheckRetry();
    s64 GetDetectionTimeout() const;
    s64 Startup(nn_pia_nat_NatProperty*a0, nn_pia_common_InetAddress const&a1, nn_pia_common_InetAddress const&a2);
    NatPortDetecter();
    nn_pia_Result Startup(nn_pia_common_AsyncContext*a0, nn_pia_common_AsyncContext*a1, nn_pia_nat_NatProperty*a2, nn_pia_common_InetAddress const&a3, nn_pia_common_InetAddress const&a4, nn_pia_common_InetAddress const&a5, nn_pia_transport_StationLocation const&a6, nn_pia_transport_StationLocation const&a7, bool a8);
    s64 GetTargetLocation() const;
    s64 GetRequesterLocation() const;
};
} } }
SIZE_ASSERT(nn_pia_nex_NatPortDetecter, 2048);
OFFSET_ASSERT(nn_pia_nex_NatPortDetecter, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NatPortDetecter, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NatPortDetecter, m_unk7f8, 2040);
OFFSET_ASSERT(nn_pia_nex_NatPortDetecter, m_unk7f9, 2041);
