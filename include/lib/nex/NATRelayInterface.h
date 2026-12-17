#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NATRelayInterface
{
    // layout unknown: no IDB struct
    NATRelayInterface();
    ~NATRelayInterface();
};
} }

namespace nn { namespace nex { 
struct NATTraversalEngine
{
    enum Msg : u32
    {
    };
    typedef Msg nn_nex_NATTraversalEngine_Msg;
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s32 m_unk28;
    u8 m_unk2c[4];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    u8 m_unk50[8];
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    u8 m_unk70[8];
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    u8 m_unka0[20];
    s32 m_unkb4;
    u8 m_unkb8[144];
    s32 m_unk148;
    u8 m_unk14c[4];
    s64 m_unk150;
    u8 m_unk158[16];
    s64 m_unk168;
    u8 m_unk170[16];
    s64 m_unk180;
    u8 m_unk188[8];
    u16 m_unk190;
    u8 m_unk192;
    u8 m_unk193[5];
    s64 m_unk198;
    s64 m_unk1a0;
    s64 m_unk1a8;
    s64 m_unk1b0;
    s64 m_unk1b8;
    s64 m_unk1c0;
    ~NATTraversalEngine();
    s64 RegisterRelay(nn_nex_NATRelayInterface*a0);
    s64 UnregisterRelay();
    s64 RegisterEcho(nn_nex_NATEchoInterface*a0);
    s64 UnregisterEcho();
    s64 RegisterConnectivityTester(nn_nex_ConnectivityTester*a0);
    s64 PrepareNATTraversal(nn_nex_StationURL a0);
    s64 GetProbeFailed(nn_nex_StationURL const&a0);
    s64 GetUpdatedURL(nn_nex_StationURL const&a0, nn_nex_StationURL*a1);
    s64 ReceiveMessage(nn_nex_StationURL const&a0, unsigned char const*a1, unsigned long a2);
    s64 StartSendProbe(nn_nex_StationURL const&a0);
    s64 SendProbe(nn_nex_NATTraversalEngine_Msg a0, nn_nex_StationURL const&a1, nn_nex_Time a2, unsigned char a3);
    s64 GetCIDPingTime(unsigned int a0);
    s64 GetNATTraversalResult(unsigned int a0);
    u64 SendProbes();
    u64 StopProbes();
    s64 CanUseRelay(nn_nex_StationURL const&a0, bool a1) const;
    s64 GetNumOfMaxProbes();
    s64 SendDummyPacket(nn_nex_InetAddress const&a0);
    u64 SendProbeRequests();
    s64 SendDummyPacket(nn_nex_StationURL const&a0, unsigned char a1);
    s64 CheckPortAndRelay(nn::nex::qList<nn_nex_StationURL> const&a0, nn_nex_StationURL const&a1);
    u64 TimeoutProbeRequest(nn_nex_Time const&a0);
    void Execute();
    void SendDummyPacket(unsigned char a0);
};
} }
typedef nn::nex::NATTraversalEngine::Msg nn_nex_NATTraversalEngine_Msg;
SIZE_ASSERT(nn_nex_NATTraversalEngine, 456);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk10, 16);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk18, 24);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk20, 32);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk28, 40);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk2c, 44);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk30, 48);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk38, 56);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk40, 64);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk48, 72);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk50, 80);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk58, 88);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk60, 96);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk68, 104);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk70, 112);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk78, 120);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk80, 128);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk88, 136);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk90, 144);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk98, 152);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unka0, 160);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unkb4, 180);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk148, 328);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk14c, 332);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk150, 336);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk158, 344);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk168, 360);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk170, 368);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk180, 384);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk188, 392);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk190, 400);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk192, 402);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk193, 403);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk198, 408);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk1a0, 416);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk1a8, 424);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk1b0, 432);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_NATTraversalEngine, m_unk1c0, 448);

namespace nn { namespace nex { 
struct URLProbe
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    u8 m_unk18[16];
    s64 m_unk28;
    u8 m_unk30[16];
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    u8 m_unk60[8];
    s64 m_unk68;
    u8 m_unk70;
    u8 m_unk71;
    u8 m_unk72[14];
    s32 m_unk80;
    u8 m_unk84[4];
    s64 m_unk88;
    ~URLProbe();
    s64 Update(nn_nex_StationURL const&a0, nn_nex_Time a1);
    URLProbe(nn_nex_StationURL const&a0, int a1, int a2, unsigned int a3);
};
} }
SIZE_ASSERT(nn_nex_URLProbe, 144);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk0, 0);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk8, 8);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk10, 16);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk18, 24);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk28, 40);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk30, 48);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk40, 64);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk48, 72);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk58, 88);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk60, 96);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk68, 104);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk70, 112);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk71, 113);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk72, 114);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk80, 128);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk84, 132);
OFFSET_ASSERT(nn_nex_URLProbe, m_unk88, 136);
