#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NetworkEmulator
{
    struct NetworkPacket;
    typedef NetworkPacket nn_nex_NetworkEmulator_NetworkPacket;
    struct NetworkPacket
    {
        s64 m_unk0;
    };
    u8 m_unk0[8];
    s64 m_unk8;
    u8 m_unk10[8];
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    u8 m_unk40[8];
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 Queue(nn_nex_Buffer*a0, nn_nex_InetAddress const&a1);
    s64 GetHead(nn_nex_Buffer**a0, nn_nex_InetAddress*a1);
    s64 Dequeue(nn_nex_Buffer*a0);
    ~NetworkEmulator();
};
} }
typedef nn::nex::NetworkEmulator::NetworkPacket nn_nex_NetworkEmulator_NetworkPacket;
SIZE_ASSERT(nn_nex_NetworkEmulator, 96);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk10, 16);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk18, 24);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk20, 32);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk28, 40);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk30, 48);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk38, 56);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk40, 64);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk48, 72);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk50, 80);
OFFSET_ASSERT(nn_nex_NetworkEmulator, m_unk58, 88);
SIZE_ASSERT(nn_nex_NetworkEmulator_NetworkPacket, 8);
OFFSET_ASSERT(nn_nex_NetworkEmulator_NetworkPacket, m_unk0, 0);

namespace nn { namespace nex { 
struct PacketBufferPacketIn
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    u8 m_unk40;
    u8 m_unk41[1];
    u8 pad_42[2];
    s32 m_unk42;
    u8 m_unk46[18];
    u8 pad_5a[6];
    s64 m_unk58;
    u16 m_unk60;
    u8 m_unk62[6];
    s64 m_unk68;
    u16 m_unk70;
    u8 m_unk72[6];
    s64 m_unk78;
    u16 m_unk80;
    u8 m_unk82[22];
    s64 m_unk98;
    s32 m_unka0;
    u8 m_unka4;
    u8 m_unka5[3];
    s32 m_unka8;
    u16 m_unkac;
    u8 m_unkae[30];
    u16 m_unkcc;
    u8 m_unkce[2];
    s32 m_unkd0;
    u8 m_unkd4[4];
    s64 m_unkd8;
    s64 m_unke0;
    s64 m_unke8;
    s64 m_unkf0;
    u8 m_unkf8[56];
    u8 m_unk130;
    u8 m_unk131[7];
    s64 m_unk138;
    u8 m_unk140[144];
    s64 m_unk1d0;
    s64 m_unk1d8;
    s64 m_unk1e0;
    s32 m_unk1e8;
    u8 m_unk1ec[4];
    ~PacketBufferPacketIn();
    PacketBufferPacketIn(unsigned long a0);
};
} }
SIZE_ASSERT(nn_nex_PacketBufferPacketIn, 504);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk8, 8);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkc, 12);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkd, 13);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk10, 16);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk18, 24);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk20, 32);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk28, 40);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk30, 48);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk38, 56);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk40, 64);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk41, 65);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk42, 68);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk46, 72);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk58, 96);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk60, 104);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk62, 106);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk68, 112);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk70, 120);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk72, 122);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk78, 128);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk80, 136);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk82, 138);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk98, 160);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unka0, 168);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unka4, 172);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unka5, 173);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unka8, 176);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkac, 180);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkae, 182);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkcc, 212);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkce, 214);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkd0, 216);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkd4, 220);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkd8, 224);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unke0, 232);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unke8, 240);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkf0, 248);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unkf8, 256);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk130, 312);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk131, 313);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk138, 320);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk140, 328);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk1d0, 472);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk1d8, 480);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk1e0, 488);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk1e8, 496);
OFFSET_ASSERT(nn_nex_PacketBufferPacketIn, m_unk1ec, 500);

namespace nn { namespace nex { 
struct TimedQueue
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
};
} }
SIZE_ASSERT(nn_nex_TimedQueue, 32);
OFFSET_ASSERT(nn_nex_TimedQueue, m_unk0, 0);
OFFSET_ASSERT(nn_nex_TimedQueue, m_unk8, 8);
OFFSET_ASSERT(nn_nex_TimedQueue, m_unk10, 16);
OFFSET_ASSERT(nn_nex_TimedQueue, m_unk18, 24);

namespace nn { namespace nex { 
struct VirtualInternet
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
};
} }
SIZE_ASSERT(nn_nex_VirtualInternet, 40);
OFFSET_ASSERT(nn_nex_VirtualInternet, m_unk0, 0);
OFFSET_ASSERT(nn_nex_VirtualInternet, m_unk8, 8);
OFFSET_ASSERT(nn_nex_VirtualInternet, m_unk10, 16);
OFFSET_ASSERT(nn_nex_VirtualInternet, m_unk18, 24);
OFFSET_ASSERT(nn_nex_VirtualInternet, m_unk20, 32);
