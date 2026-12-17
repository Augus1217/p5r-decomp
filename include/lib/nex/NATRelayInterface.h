#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class NATRelayInterface
{
public:
    // layout unknown: no IDB struct
    NATRelayInterface();
    ~NATRelayInterface();
};
} }

namespace nn { namespace nex { 
/// Size 0x1C8.
class NATTraversalEngine
{
public:
    enum Msg : u32
    {
    };
    s64 m_pVtable; ///< 0x0
    void *m_pNext; ///< 0x8
    s64 m_pClient; ///< 0x10
    s64 m_pStationUrl; ///< 0x18
    s64 m_pPeer; ///< 0x20
    s32 m_rvcId; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 m_pNetwork; ///< 0x30
    s64 m_waitHead; ///< 0x38
    s64 m_waitTail; ///< 0x40
    s64 m_refCount; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    s64 m_callNode; ///< 0x58
    s64 m_callHead; ///< 0x60
    s64 m_waitCount; ///< 0x68
    u8 m_unk70[8]; ///< 0x70
    s64 m_sendNode; ///< 0x78
    s64 m_sendHead; ///< 0x80
    s64 m_activeCount; ///< 0x88
    s64 m_timeout; ///< 0x90
    s64 m_pJob; ///< 0x98
    u8 m_unka0[8]; ///< 0xA0
    s32 m_retryLimit; ///< 0xA8
    u8 m_unkac[8]; ///< 0xAC
    s32 m_state; ///< 0xB4
    u8 m_unkb8[120]; ///< 0xB8
    s8 m_hasDeadline; ///< 0x130
    u8 m_unk131[7]; ///< 0x131
    s64 m_deadline; ///< 0x138
    s64 m_lastTick; ///< 0x140
    s32 m_nextId; ///< 0x148
    u8 m_unk14c[4]; ///< 0x14C
    s64 m_pRoot; ///< 0x150
    u8 m_unk158[16]; ///< 0x158
    s64 m_name; ///< 0x168
    u8 m_unk170[16]; ///< 0x170
    s64 m_host; ///< 0x180
    u8 m_unk188[8]; ///< 0x188
    u16 m_port; ///< 0x190
    u8 m_hasRelay; ///< 0x192
    u8 m_unk193[5]; ///< 0x193
    s64 m_recvNode; ///< 0x198
    s64 m_recvHead; ///< 0x1A0
    s64 m_retryCount; ///< 0x1A8
    s64 m_timerNode; ///< 0x1B0
    s64 m_timerHead; ///< 0x1B8
    s64 m_pTimer; ///< 0x1C0

    s64 PrepareNATTraversal(nn::nex::StationURL a0);
    s64 GetProbeFailed(nn::nex::StationURL const&a0);
    s64 GetUpdatedURL(nn::nex::StationURL const&a0, nn::nex::StationURL *a1);
    s64 ReceiveMessage(nn::nex::StationURL const&a0, unsigned char const*a1, unsigned long a2);
    ~NATTraversalEngine();
    s64 StartSendProbe(nn::nex::StationURL const&a0);
    s64 SendProbe(nn::nex::NATTraversalEngine::Msg a0, nn::nex::StationURL const&a1, nn::nex::Time a2, unsigned char a3);
    s64 GetCIDPingTime(unsigned int a0);
    s64 GetNATTraversalResult(unsigned int a0);
    u64 SendProbes();
    u64 StopProbes();
    s64 CanUseRelay(nn::nex::StationURL const&a0, bool a1) const;
    s64 GetNumOfMaxProbes();
    s64 SendDummyPacket(nn::nex::InetAddress const&a0);
    u64 SendProbeRequests();
    s64 SendDummyPacket(nn::nex::StationURL const&a0, unsigned char a1);
    s64 CheckPortAndRelay(nn::nex::qList<nn::nex::StationURL> const&a0, nn::nex::StationURL const&a1);
    u64 TimeoutProbeRequest(nn::nex::Time const&a0);
    void Execute();
    void SendDummyPacket(unsigned char a0);
    s64 RegisterRelay(nn::nex::NATRelayInterface *a0);
    s64 UnregisterRelay();
    s64 RegisterEcho(nn::nex::NATEchoInterface *a0);
    s64 UnregisterEcho();
    s64 RegisterConnectivityTester(nn::nex::ConnectivityTester *a0);
};
} }
SIZE_ASSERT(nn::nex::NATTraversalEngine, 456);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_pNext, 8);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_pClient, 16);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_pStationUrl, 24);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_pPeer, 32);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_rvcId, 40);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unk2c, 44);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_pNetwork, 48);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_waitHead, 56);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_waitTail, 64);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_refCount, 72);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unk50, 80);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_callNode, 88);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_callHead, 96);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_waitCount, 104);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unk70, 112);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_sendNode, 120);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_sendHead, 128);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_activeCount, 136);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_timeout, 144);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_pJob, 152);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unka0, 160);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_retryLimit, 168);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unkac, 172);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_state, 180);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unkb8, 184);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_hasDeadline, 304);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unk131, 305);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_deadline, 312);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_lastTick, 320);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_nextId, 328);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unk14c, 332);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_pRoot, 336);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unk158, 344);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_name, 360);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unk170, 368);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_host, 384);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unk188, 392);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_port, 400);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_hasRelay, 402);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_unk193, 403);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_recvNode, 408);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_recvHead, 416);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_retryCount, 424);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_timerNode, 432);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_timerHead, 440);
OFFSET_ASSERT(nn::nex::NATTraversalEngine, m_pTimer, 448);

namespace nn { namespace nex { 
/// Size 0x90.
class URLProbe
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_stationUrl; ///< 0x8
    s64 m_pAddress; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    s64 m_pRequestRef; ///< 0x20
    s64 m_pRequestBuf; ///< 0x28
    s64 m_requestSize; ///< 0x30
    s64 m_pResponseRef; ///< 0x38
    s64 m_pResponseBuf; ///< 0x40
    s64 m_responseSize; ///< 0x48
    s64 m_pSocketRef; ///< 0x50
    s64 m_pSocketBuf; ///< 0x58
    s64 m_socketSize; ///< 0x60
    s64 m_pAllocated; ///< 0x68
    u8 m_isStarted; ///< 0x70
    u8 m_isCanceled; ///< 0x71
    s8 m_isFinished; ///< 0x72
    u8 m_unk73[5]; ///< 0x73
    s64 m_timeoutTick; ///< 0x78
    s32 m_resultCode; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
    s64 m_startTime; ///< 0x88

    s64 Update(nn::nex::StationURL const&a0, nn::nex::Time a1);
    ~URLProbe();
    URLProbe(nn::nex::StationURL const&a0, int a1, int a2, unsigned int a3);
};
} }
SIZE_ASSERT(nn::nex::URLProbe, 144);
OFFSET_ASSERT(nn::nex::URLProbe, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::URLProbe, m_stationUrl, 8);
OFFSET_ASSERT(nn::nex::URLProbe, m_pAddress, 16);
OFFSET_ASSERT(nn::nex::URLProbe, m_unk18, 24);
OFFSET_ASSERT(nn::nex::URLProbe, m_pRequestRef, 32);
OFFSET_ASSERT(nn::nex::URLProbe, m_pRequestBuf, 40);
OFFSET_ASSERT(nn::nex::URLProbe, m_requestSize, 48);
OFFSET_ASSERT(nn::nex::URLProbe, m_pResponseRef, 56);
OFFSET_ASSERT(nn::nex::URLProbe, m_pResponseBuf, 64);
OFFSET_ASSERT(nn::nex::URLProbe, m_responseSize, 72);
OFFSET_ASSERT(nn::nex::URLProbe, m_pSocketRef, 80);
OFFSET_ASSERT(nn::nex::URLProbe, m_pSocketBuf, 88);
OFFSET_ASSERT(nn::nex::URLProbe, m_socketSize, 96);
OFFSET_ASSERT(nn::nex::URLProbe, m_pAllocated, 104);
OFFSET_ASSERT(nn::nex::URLProbe, m_isStarted, 112);
OFFSET_ASSERT(nn::nex::URLProbe, m_isCanceled, 113);
OFFSET_ASSERT(nn::nex::URLProbe, m_isFinished, 114);
OFFSET_ASSERT(nn::nex::URLProbe, m_unk73, 115);
OFFSET_ASSERT(nn::nex::URLProbe, m_timeoutTick, 120);
OFFSET_ASSERT(nn::nex::URLProbe, m_resultCode, 128);
OFFSET_ASSERT(nn::nex::URLProbe, m_unk84, 132);
OFFSET_ASSERT(nn::nex::URLProbe, m_startTime, 136);
