#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/InetAddress.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x210.
class NatTraverser
{
public:
    s64 m_vptr; ///< 0x0
    s64 m_pAsyncContext; ///< 0x8
    s32 m_protocolImpl; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_pProtocol; ///< 0x18
    u8 m_state; ///< 0x20
    u8 m_unk21[1]; ///< 0x21
    u16 m_randomPort; ///< 0x22
    s32 m_probeCount; ///< 0x24
    u16 m_randomPortMin; ///< 0x28
    u16 m_randomPortMax; ///< 0x2A
    u16 m_reservedPort; ///< 0x2C
    u8 m_unk2e[2]; ///< 0x2E
    s32 m_isEnabled; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s64 m_detectVptr; ///< 0x38
    s32 m_addressNum; ///< 0x40
    u8 m_unk44[4]; ///< 0x44
    nn::pia::common::InetAddress m_peerAddress0; ///< 0x48
    nn::pia::common::InetAddress m_peerAddress1; ///< 0x68
    nn::pia::common::InetAddress m_peerAddress2; ///< 0x88
    nn::pia::common::InetAddress m_peerAddress3; ///< 0xA8
    u8 m_isRelayEnabled; ///< 0xC8
    u8 m_unkc9[7]; ///< 0xC9
    s16 field_d0; ///< 0xD0
    u8 m_unkd2[6]; ///< 0xD2
    nn::pia::common::InetAddress m_relayAddress; ///< 0xD8
    s64 m_pSendBuf; ///< 0xF8
    s64 m_sendEndpoint; ///< 0x100
    s32 m_sendPort; ///< 0x108
    s16 m_sendFlags; ///< 0x10C
    u8 m_unk10e[2]; ///< 0x10E
    s16 m_assignedPort; ///< 0x110
    u8 m_unk112[6]; ///< 0x112
    nn::pia::common::InetAddress m_relayRemoteAddress; ///< 0x118
    s64 m_pRelayBuf; ///< 0x138
    s64 m_relayEndpoint; ///< 0x140
    s32 m_relayPort; ///< 0x148
    s16 m_relayFlags; ///< 0x14C
    u8 m_unk14e[2]; ///< 0x14E
    s16 m_assignedRelayPort; ///< 0x150
    u8 m_unk152[6]; ///< 0x152
    nn::pia::common::InetAddress m_targetRelayAddress; ///< 0x158
    s32 m_mode; ///< 0x178
    u8 m_unk17c[4]; ///< 0x17C
    s64 m_connectEndpoint; ///< 0x180
    s32 m_connectPort; ///< 0x188
    s16 m_connectFlags; ///< 0x18C
    u8 m_unk18e[2]; ///< 0x18E
    s64 m_pProbeClient; ///< 0x190
    s64 m_pRelayClient; ///< 0x198
    s32 m_relayContext; ///< 0x1A0
    u8 m_unk1a4[44]; ///< 0x1A4
    s32 m_probeContext; ///< 0x1D0
    u8 m_unk1d4[44]; ///< 0x1D4
    s64 m_pPortDetecter; ///< 0x200
    s32 m_detectContext; ///< 0x208
    u8 m_unk20c[4]; ///< 0x20C

    nn::pia::Result DetectNatPort(nn::pia::transport::StationLocation *location, nn::pia::common::AsyncContext *context, char isRetry, u8 flag, u8 *isProbing);
    NatTraverser();
    ~NatTraverser();
    s64 Destroy();
    nn::pia::Result CreateNatTraversalProtocol();
    void ResetNatProperties();
    nn::pia::Result Startup(nn::pia::common::AsyncContext *a0, u32 a1, u16 a2, u16 a3, u16 a4, nn::pia::common::InetAddress const&a5);
    s64 Cleanup();
    nn::pia::Result StartupNatTraversal();
    s64 ReportNatProperties();
    s64 UpdateRelayTable();
    nn::pia::Result StartNatPropertyDetection();
    void CompletedNatPropertyDetection(bool a0);
    void CompletedNatDetectionCommon();
    nn::pia::Result StartNatPortDetection();
    void CompletedNatDetection(s64 a0);
    s64 DetectNatPort(nn::pia::common::AsyncContext *a0, nn::pia::transport::StationLocation const&a1, nn::pia::transport::StationLocation const&a2);
    nn::pia::Result ProbeNatPort(nn::pia::transport::StationLocation *location, nn::pia::common::AsyncContext *context, char isRetry, char useDebugRate, u8 *isProbing);
    s64 ClearNatTraversal(nn::pia::transport::StationLocation const&a0, bool a1);
    s64 RelayProbeRequestImpl(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1);
    s64 RelayProbeRequest(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1, bool a2, u16 a3);
    s64 ProcessProbeRequest(nn::pia::transport::StationLocation const&a0);
    nn::pia::Result GetProbeLocation(nn::pia::transport::StationLocation *location);
    s32 IsNatDetectionCompleted() const;
    s64 IsTraversed(nn::pia::transport::StationLocation const&a0) const;
    s64 IsTraversed(u32 a0) const;
    s64 GetNatProperty() const;
    s32 GetPrivatePort();
    s64 GetServerAddressList();
    s64 GetNatPortDetecter();
    s64 GetRelayServerAddress() const;
    void GetTargetLocation(u64 a0, nn::pia::transport::StationLocation *a1);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
};
} } }
SIZE_ASSERT(nn::pia::nex::NatTraverser, 528);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pAsyncContext, 8);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_protocolImpl, 16);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk14, 20);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pProtocol, 24);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_state, 32);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk21, 33);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_randomPort, 34);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_probeCount, 36);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_randomPortMin, 40);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_randomPortMax, 42);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_reservedPort, 44);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk2e, 46);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_isEnabled, 48);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk34, 52);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_detectVptr, 56);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_addressNum, 64);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk44, 68);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_peerAddress0, 72);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_peerAddress1, 104);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_peerAddress2, 136);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_peerAddress3, 168);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_isRelayEnabled, 200);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unkc9, 201);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, field_d0, 208);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unkd2, 210);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_relayAddress, 216);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pSendBuf, 248);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_sendEndpoint, 256);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_sendPort, 264);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_sendFlags, 268);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk10e, 270);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_assignedPort, 272);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk112, 274);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_relayRemoteAddress, 280);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pRelayBuf, 312);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_relayEndpoint, 320);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_relayPort, 328);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_relayFlags, 332);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk14e, 334);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_assignedRelayPort, 336);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk152, 338);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_targetRelayAddress, 344);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_mode, 376);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk17c, 380);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_connectEndpoint, 384);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_connectPort, 392);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_connectFlags, 396);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk18e, 398);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pProbeClient, 400);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pRelayClient, 408);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_relayContext, 416);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk1a4, 420);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_probeContext, 464);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk1d4, 468);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pPortDetecter, 512);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_detectContext, 520);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk20c, 524);
