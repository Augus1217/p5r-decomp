#pragma once

#include "types.h"
#include "forward.h"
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
    u8 m_unk44[132]; ///< 0x44
    u8 m_isRelayEnabled; ///< 0xC8
    u8 m_unkc9[175]; ///< 0xC9
    s32 m_mode; ///< 0x178
    u8 m_unk17c[20]; ///< 0x17C
    s64 m_pProbeClient; ///< 0x190
    s64 m_pRelayClient; ///< 0x198
    s32 m_relayContext; ///< 0x1A0
    u8 m_unk1a4[44]; ///< 0x1A4
    s32 m_probeContext; ///< 0x1D0
    u8 m_unk1d4[44]; ///< 0x1D4
    s64 m_pPortDetecter; ///< 0x200
    s32 m_detectContext; ///< 0x208
    u8 m_unk20c[4]; ///< 0x20C

    nn::pia::Result DetectNatPort(nn::pia::transport::StationLocation *location, nn::pia::common::AsyncContext *context, char isRetry, unsigned char flag, unsigned char *isProbing);
    NatTraverser();
    ~NatTraverser();
    s64 Destroy();
    nn::pia::Result CreateNatTraversalProtocol();
    void ResetNatProperties();
    nn::pia::Result Startup(nn::pia::common::AsyncContext *a0, unsigned int a1, unsigned short a2, unsigned short a3, unsigned short a4, nn::pia::common::InetAddress const&a5);
    s64 Cleanup();
    nn::pia::Result StartupNatTraversal();
    s64 ReportNatProperties();
    s64 UpdateRelayTable();
    nn::pia::Result StartNatPropertyDetection();
    void CompletedNatPropertyDetection(bool a0);
    void CompletedNatDetectionCommon();
    nn::pia::Result StartNatPortDetection();
    void CompletedNatDetection(long a0);
    s64 DetectNatPort(nn::pia::common::AsyncContext *a0, nn::pia::transport::StationLocation const&a1, nn::pia::transport::StationLocation const&a2);
    nn::pia::Result ProbeNatPort(nn::pia::transport::StationLocation *location, nn::pia::common::AsyncContext *context, char isRetry, char useDebugRate, unsigned char *isProbing);
    s64 ClearNatTraversal(nn::pia::transport::StationLocation const&a0, bool a1);
    s64 RelayProbeRequestImpl(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1);
    s64 RelayProbeRequest(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1, bool a2, unsigned short a3);
    s64 ProcessProbeRequest(nn::pia::transport::StationLocation const&a0);
    nn::pia::Result GetProbeLocation(nn::pia::transport::StationLocation *location);
    s64 IsNatDetectionCompleted() const;
    s64 IsTraversed(nn::pia::transport::StationLocation const&a0) const;
    s64 IsTraversed(unsigned int a0) const;
    s64 GetNatProperty() const;
    s64 GetPrivatePort();
    s64 GetServerAddressList();
    s64 GetNatPortDetecter();
    s64 GetRelayServerAddress() const;
    void GetTargetLocation(unsigned long a0, nn::pia::transport::StationLocation *a1);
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
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_isRelayEnabled, 200);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unkc9, 201);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_mode, 376);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk17c, 380);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pProbeClient, 400);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pRelayClient, 408);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_relayContext, 416);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk1a4, 420);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_probeContext, 464);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk1d4, 468);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_pPortDetecter, 512);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_detectContext, 520);
OFFSET_ASSERT(nn::pia::nex::NatTraverser, m_unk20c, 524);
