#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct EmulationDevice
{
    // layout unknown: no IDB struct
    ~EmulationDevice();
    void Enable();
};
} }

namespace nn { namespace nex { 
struct RootTransport
{
    s64 m_unk0;
    u8 m_unk8[232];
    s64 m_unkf0;
    u8 m_unkf8[8];
    s64 m_unk100;
    s64 m_unk108;
    u8 m_unk110[32];
    s64 m_unk130;
    s64 m_unk138;
    s64 m_unk140;
    s64 m_unk148;
    s64 m_unk150;
    u8 m_unk158[40];
    s64 m_unk180;
    u8 m_unk188[80];
    s64 m_unk1d8;
    s64 m_unk1e0;
    s64 m_unk1e8;
    u8 m_unk1f0[152];
    s64 m_unk288;
    ~RootTransport();
    nn_nex_qResult Initialize();
    s64 GetRouter();
    s64 GetRelay();
    nn_nex_qResult Send(nn_nex_TransportProtocol_Type a0, nn_nex_StationURL*a1, nn_nex_Buffer*a2);
    s64 ClearPacketInPacketBufferPool();
    s64 SetWellKnownPortNumber(unsigned short a0);
    s64 GetNextPortNumber();
    RootTransport();
    s64 RejectPacket(nn_nex_Buffer*a0, nn_nex_InetAddress const*a1);
    void EnableUPnPSupport(bool a0);
};
} }
SIZE_ASSERT(nn_nex_RootTransport, 656);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk8, 8);
OFFSET_ASSERT(nn_nex_RootTransport, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_RootTransport, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk100, 256);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk108, 264);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk110, 272);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk130, 304);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk138, 312);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk140, 320);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk148, 328);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk150, 336);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk158, 344);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk180, 384);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk188, 392);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk1d8, 472);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk1e0, 480);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk1e8, 488);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk1f0, 496);
OFFSET_ASSERT(nn_nex_RootTransport, m_unk288, 648);
