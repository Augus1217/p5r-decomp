#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NatTraverser
{
    s64 m_unk0;
    s64 m_unk8;
    s32 m_unk10;
    u8 m_unk14[4];
    s64 m_unk18;
    u8 m_unk20;
    u8 m_unk21[1];
    u16 m_unk22;
    s32 m_unk24;
    u16 m_unk28;
    u16 m_unk2a;
    u16 m_unk2c;
    u8 m_unk2e[2];
    s32 m_unk30;
    u8 m_unk34[4];
    s64 m_unk38;
    s32 m_unk40;
    u8 m_unk44[132];
    u8 m_unkc8;
    u8 m_unkc9[175];
    s32 m_unk178;
    u8 m_unk17c[20];
    s64 m_unk190;
    s64 m_unk198;
    s32 m_unk1a0;
    u8 m_unk1a4[44];
    s32 m_unk1d0;
    u8 m_unk1d4[44];
    s64 m_unk200;
    s32 m_unk208;
    u8 m_unk20c[4];
    ~NatTraverser();
    s64 Destroy();
    nn_pia_Result Startup(nn_pia_common_AsyncContext*a0, unsigned int a1, unsigned short a2, unsigned short a3, unsigned short a4, nn_pia_common_InetAddress const&a5);
    s64 Cleanup();
    nn_pia_Result StartupNatTraversal();
    s64 ReportNatProperties();
    s64 UpdateRelayTable();
    s64 ProcessProbeRequest(nn_pia_transport_StationLocation const&a0);
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    nn_pia_Result StartNatPropertyDetection();
    nn_pia_Result StartNatPortDetection();
    s64 RelayProbeRequestImpl(nn_pia_transport_StationLocation const&a0, nn_pia_transport_StationLocation const&a1);
    nn_pia_Result DetectNatPort(nn_pia_transport_StationLocation*location, nn_pia_common_AsyncContext*context, char isRetry, unsigned char flag, unsigned char*isProbing);
    NatTraverser();
    nn_pia_Result CreateNatTraversalProtocol();
    void ResetNatProperties();
    void CompletedNatPropertyDetection(bool a0);
    void CompletedNatDetectionCommon();
    void CompletedNatDetection(long a0);
    s64 DetectNatPort(nn_pia_common_AsyncContext*a0, nn_pia_transport_StationLocation const&a1, nn_pia_transport_StationLocation const&a2);
    nn_pia_Result ProbeNatPort(nn_pia_transport_StationLocation*location, nn_pia_common_AsyncContext*context, char isRetry, char useDebugRate, unsigned char*isProbing);
    s64 ClearNatTraversal(nn_pia_transport_StationLocation const&a0, bool a1);
    s64 RelayProbeRequest(nn_pia_transport_StationLocation const&a0, nn_pia_transport_StationLocation const&a1, bool a2, unsigned short a3);
    nn_pia_Result GetProbeLocation(nn_pia_transport_StationLocation*location);
    s64 IsNatDetectionCompleted() const;
    s64 IsTraversed(nn_pia_transport_StationLocation const&a0) const;
    s64 IsTraversed(unsigned int a0) const;
    s64 GetNatProperty() const;
    s64 GetPrivatePort();
    s64 GetServerAddressList();
    s64 GetNatPortDetecter();
    s64 GetRelayServerAddress() const;
    void GetTargetLocation(unsigned long a0, nn_pia_transport_StationLocation*a1);
};
} } }
SIZE_ASSERT(nn_pia_nex_NatTraverser, 528);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk10, 16);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk14, 20);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk18, 24);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk20, 32);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk21, 33);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk22, 34);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk24, 36);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk28, 40);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk2a, 42);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk2c, 44);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk2e, 46);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk34, 52);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk44, 68);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unkc8, 200);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unkc9, 201);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk178, 376);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk17c, 380);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk190, 400);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk198, 408);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk1a0, 416);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk1a4, 420);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk1d0, 464);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk1d4, 468);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk200, 512);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk208, 520);
OFFSET_ASSERT(nn_pia_nex_NatTraverser, m_unk20c, 524);
