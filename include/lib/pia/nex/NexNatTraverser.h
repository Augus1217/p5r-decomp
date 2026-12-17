#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NexNatTraverser
{
    u8 m_unk0[24];
    s64 m_unk18;
    u8 m_unk20[568];
    s64 m_unk258;
    ~NexNatTraverser();
    static s64 Startup(nn_pia_nex_NatTraverser*a0, nn_pia_common_AsyncContext*a1, char a2, unsigned short a3, unsigned short a4, unsigned short a5, nn_pia_common_InetAddress*a6);
    s64 Cleanup();
    nn_pia_Result StartupNatTraversal();
    s64 ReportNatProperties();
    s64 UpdateRelayTable();
    s64 ProcessProbeRequest(nn_pia_transport_StationLocation const&a0);
    nn_pia_Result StartNatPropertyDetection();
    ReturnBuffer24 StartNatPortDetection();
    s64 RelayProbeRequestImpl(nn_pia_transport_StationLocation const&a0, nn_pia_transport_StationLocation const&a1);
    s64 ReportNatTraversalResult(nn_pia_transport_StationLocation const&a0, nn_pia_Result a1, bool a2);
};
} } }
SIZE_ASSERT(nn_pia_nex_NexNatTraverser, 608);
OFFSET_ASSERT(nn_pia_nex_NexNatTraverser, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexNatTraverser, m_unk18, 24);
OFFSET_ASSERT(nn_pia_nex_NexNatTraverser, m_unk20, 32);
OFFSET_ASSERT(nn_pia_nex_NexNatTraverser, m_unk258, 600);
