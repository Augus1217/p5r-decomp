#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x1940.
class NatTraversalProtocol
{
public:
    enum ProbeType : u32
    {
    };
    s64 m_vptr; ///< 0x0
    u8 m_unk8[276]; ///< 0x8
    u8 m_isStarted; ///< 0x11C
    u8 m_unk11d[3]; ///< 0x11D
    nn::pia::transport::StationLocation m_targetLocation; ///< 0x120
    nn::pia::transport::StationLocation m_relayLocation; ///< 0x1A0
    s32 m_asyncContext; ///< 0x220
    u8 m_unk224[52]; ///< 0x224
    s64 m_listPrev; ///< 0x258
    s64 m_listNext; ///< 0x260
    s32 m_listNum; ///< 0x268
    u8 m_unk26c[24]; ///< 0x26C
    s32 m_listNodeOffset; ///< 0x284
    u8 m_unk288[32]; ///< 0x288
    s64 m_pendingPrev; ///< 0x2A8
    s64 m_pendingNext; ///< 0x2B0
    s32 m_pendingNum; ///< 0x2B8
    u8 m_unk2bc[20]; ///< 0x2BC
    s32 m_hasPendingNode; ///< 0x2D0
    s32 m_pendingNodeOffset; ///< 0x2D4
    u8 m_unk2d8[32]; ///< 0x2D8
    s64 m_queuePrev; ///< 0x2F8
    s64 m_queueNext; ///< 0x300
    s32 m_queueNum; ///< 0x308
    u8 m_unk30c[20]; ///< 0x30C
    s32 m_hasQueue; ///< 0x320
    s32 m_queueNodeOffset; ///< 0x324
    u8 m_unk328[24]; ///< 0x328
    s64 m_timeList; ///< 0x340
    s64 m_resultPrev; ///< 0x348
    s64 m_resultNext; ///< 0x350
    s32 m_resultNum; ///< 0x358
    u8 m_unk35c[24]; ///< 0x35C
    s32 m_resultNodeOffset; ///< 0x374
    u8 m_unk378[5392]; ///< 0x378
    s64 m_timeoutTick; ///< 0x1888
    s64 m_probeTick; ///< 0x1890
    s32 m_flags; ///< 0x1898
    u8 m_isInitialized; ///< 0x189C
    u8 m_unk189d[3]; ///< 0x189D
    s32 m_serviceConnectionId; ///< 0x18A0
    u8 m_unk18a4[4]; ///< 0x18A4
    nn::pia::transport::StationLocation m_probeLocation; ///< 0x18A8
    u8 m_hasDeadline; ///< 0x1928
    u8 m_unk1929[7]; ///< 0x1929
    s64 m_deadlineTick; ///< 0x1930
    s64 m_pNatTraverser; ///< 0x1938

    NatTraversalProtocol();
    ~NatTraversalProtocol();
    s64 Destroy();
    s64 CleanupNatTraversal();
    nn::pia::Result AddProbeRequest(nn::pia::nex::NatProbeRequest const&a0);
    s64 ClearNatTraversal(nn::pia::transport::StationLocation const&a0, bool a1);
    u64 EraseProbeRequestByServiceConnectionId(u32 a0);
    s64 AddProbe(nn::pia::transport::StationLocation const&a0, bool a1);
    s64 AddProbeRequest(nn::pia::transport::StationLocation const&a0);
    s64 ProcessProbeRequestReply(nn::pia::transport::StationLocation const&a0);
    s64 Dispatch();
    void ReceiveMessage(nn::pia::transport::ProtocolMessageReader const&a0);
    s64 SendDummyPacket(nn::pia::transport::StationLocation const&a0, u8 a1, u8 a2);
    nn::pia::Result dispatchProbe(nn::pia::common::Time &a0);
    s32 GetPeer2PeerPort(nn::pia::transport::StationLocation const&a0);
    s32 SendProbeRequests();
    s64 SendProbes();
    s64 SendProbe(nn::pia::nex::NatTraversalProtocol::ProbeType a0, nn::pia::transport::StationLocation const&a1, nn::pia::common::Time a2, u8 a3);
    s64 SendProbeRequest(nn::pia::transport::StationLocation a0, nn::pia::nex::NatProbeRequest const&a1);
    s64 ScheduleProbeRequest(nn::pia::nex::NatProbeRequest const&a0);
    s64 RelayProbeRequest(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1);
    nn::pia::Result SendMessage(nn::pia::common::StationAddress const&a0, void const*a1, u32 a2, bool a3, u8 a4);
    s32 GetLatestStationLocation(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation *a1);
    static s64 ReportNatPortDetection(nn::pia::Result *a0, nn::pia::nex::NatTraversalProtocol *a1);
    s64 CompletedNatPortDetection(nn::pia::Result a0);
    u64 StartServerKeepAlive();
    void StopServerKeepAlive();
    s64 FindProbe(nn::pia::transport::StationLocation *location);
    void ResetNextProbeTime();
    nn::pia::Result GetTargetLocation(u64 a0, nn::pia::transport::StationLocation *a1);
    s64 Trace(nn::pia::common::TraceFlag const&a0) const;
    s64 GetProtocolType() const;
    s64 GetProtocolVersionNo() const;
};
} } }
SIZE_ASSERT(nn::pia::nex::NatTraversalProtocol, 6464);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_isStarted, 284);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk11d, 285);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_targetLocation, 288);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_relayLocation, 416);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_asyncContext, 544);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk224, 548);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_listPrev, 600);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_listNext, 608);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_listNum, 616);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk26c, 620);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_listNodeOffset, 644);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk288, 648);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_pendingPrev, 680);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_pendingNext, 688);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_pendingNum, 696);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk2bc, 700);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_hasPendingNode, 720);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_pendingNodeOffset, 724);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk2d8, 728);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_queuePrev, 760);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_queueNext, 768);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_queueNum, 776);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk30c, 780);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_hasQueue, 800);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_queueNodeOffset, 804);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk328, 808);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_timeList, 832);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_resultPrev, 840);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_resultNext, 848);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_resultNum, 856);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk35c, 860);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_resultNodeOffset, 884);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk378, 888);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_timeoutTick, 6280);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_probeTick, 6288);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_flags, 6296);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_isInitialized, 6300);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk189d, 6301);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_serviceConnectionId, 6304);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk18a4, 6308);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_probeLocation, 6312);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_hasDeadline, 6440);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_unk1929, 6441);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_deadlineTick, 6448);
OFFSET_ASSERT(nn::pia::nex::NatTraversalProtocol, m_pNatTraverser, 6456);

extern "C" {
void piaNatTraverserStartupCore(nn::pia::nex::NatTraverser *a0, nn::pia::Result *a1, s64 a2);
}
