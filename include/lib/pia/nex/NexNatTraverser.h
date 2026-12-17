#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x260.
class NexNatTraverser
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[16]; ///< 0x8
    s64 m_pProtocol; ///< 0x18
    u8 m_unk20[568]; ///< 0x20
    s64 m_pHandler; ///< 0x258

    ~NexNatTraverser();
    static s64 Startup(nn::pia::nex::NatTraverser *a0, nn::pia::common::AsyncContext *a1, char a2, unsigned short a3, unsigned short a4, unsigned short a5, nn::pia::common::InetAddress *a6);
    s64 Cleanup();
    nn::pia::Result StartupNatTraversal();
    s64 ReportNatProperties();
    nn::pia::Result StartNatPropertyDetection();
    ReturnBuffer24 StartNatPortDetection();
    s64 ReportNatTraversalResult(nn::pia::transport::StationLocation const&a0, nn::pia::Result a1, bool a2);
    s64 RelayProbeRequestImpl(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1);
    s64 ProcessProbeRequest(nn::pia::transport::StationLocation const&a0);
    s64 UpdateRelayTable();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexNatTraverser, 608);
OFFSET_ASSERT(nn::pia::nex::NexNatTraverser, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexNatTraverser, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexNatTraverser, m_pProtocol, 24);
OFFSET_ASSERT(nn::pia::nex::NexNatTraverser, m_unk20, 32);
OFFSET_ASSERT(nn::pia::nex::NexNatTraverser, m_pHandler, 600);
