#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x60.
class NetworkEmulator
{
public:
    struct NetworkPacket;
    /// Size 0x8.
    struct NetworkPacket
    {
        s64 m_pPayload; ///< 0x0
    };
    u8 m_unk0[8]; ///< 0x0
    s64 m_packetHead; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    s64 m_pSocket; ///< 0x18
    s64 m_packetCount; ///< 0x20
    s64 m_pLink; ///< 0x28
    s64 m_nextTime; ///< 0x30
    s64 m_queue; ///< 0x38
    u8 m_unk40[8]; ///< 0x40
    s64 m_pPacket; ///< 0x48
    s64 m_queuedCount; ///< 0x50
    s64 m_pConfig; ///< 0x58

    s64 Queue(nn::nex::Buffer *a0, nn::nex::InetAddress const&a1);
    s64 GetHead(nn::nex::Buffer **a0, nn::nex::InetAddress *a1);
    s64 Dequeue(nn::nex::Buffer *a0);
    ~NetworkEmulator();
};
} }
SIZE_ASSERT(nn::nex::NetworkEmulator, 96);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_unk0, 0);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_packetHead, 8);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_unk10, 16);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_pSocket, 24);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_packetCount, 32);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_pLink, 40);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_nextTime, 48);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_queue, 56);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_unk40, 64);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_pPacket, 72);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_queuedCount, 80);
OFFSET_ASSERT(nn::nex::NetworkEmulator, m_pConfig, 88);
SIZE_ASSERT(nn::nex::NetworkEmulator::NetworkPacket, 8);
OFFSET_ASSERT(nn::nex::NetworkEmulator::NetworkPacket, m_pPayload, 0);

namespace nn { namespace nex { 
/// Size 0x1F8.
class PacketBufferPacketIn
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isReady; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_sequenceId; ///< 0x10
    s64 m_timestamp; ///< 0x18
    s64 m_retryCount; ///< 0x20
    s64 m_dataSize; ///< 0x28
    s64 m_flags; ///< 0x30
    s64 m_connectionId; ///< 0x38
    u8 m_isFragment; ///< 0x40
    u8 m_unk41[1]; ///< 0x41
    u8 pad_42[2]; ///< 0x42
    s32 m_unk42; ///< 0x44
    u8 m_unk46[18]; ///< 0x48
    u8 pad_5a[6]; ///< 0x5A
    s64 m_packetFlags; ///< 0x60
    u16 m_innerVtable; ///< 0x68
    u8 m_unk62[6]; ///< 0x6A
    s64 m_headerFlags; ///< 0x70
    u16 m_dataPtr; ///< 0x78
    u8 m_unk72[6]; ///< 0x7A
    s64 m_ackFlags; ///< 0x80
    u16 m_unk80; ///< 0x88
    u8 m_unk82[14]; ///< 0x8A
    s64 m_pHeader; ///< 0x98
    s64 m_status; ///< 0xA0
    s32 m_errorCode; ///< 0xA8
    u8 m_isSigned; ///< 0xAC
    u8 m_unka5[3]; ///< 0xAD
    s32 m_unka8; ///< 0xB0
    u16 m_unkac; ///< 0xB4
    u8 m_unkae[22]; ///< 0xB6
    s16 m_attempts; ///< 0xCC
    u8 m_unkce_[2]; ///< 0xCE
    s32 m_timeout; ///< 0xD0
    u16 m_unkcc; ///< 0xD4
    u8 m_unkce[2]; ///< 0xD6
    s32 m_expireTime; ///< 0xD8
    u8 m_unkd4[4]; ///< 0xDC
    s64 m_lastSendTime; ///< 0xE0
    s64 m_pSender; ///< 0xE8
    s64 m_retransmitCount; ///< 0xF0
    s64 m_unkf0; ///< 0xF8
    u8 m_unkf8[48]; ///< 0x100
    s8 m_isQueued; ///< 0x130
    u8 m_unk131_[7]; ///< 0x131
    u8 m_recvFlags; ///< 0x138
    u8 m_unk131[7]; ///< 0x139
    s64 m_address; ///< 0x140
    u8 m_unk140[136]; ///< 0x148
    s64 m_pNextPacket; ///< 0x1D0
    s64 m_payloadSize; ///< 0x1D8
    s64 m_payloadOffset; ///< 0x1E0
    s64 m_bufferIndex; ///< 0x1E8
    s32 m_unk1e8; ///< 0x1F0
    u8 m_unk1ec[4]; ///< 0x1F4

    PacketBufferPacketIn(unsigned long a0);
    ~PacketBufferPacketIn();
};
} }
SIZE_ASSERT(nn::nex::PacketBufferPacketIn, 504);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_vtable, 0);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk8, 8);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_isReady, 12);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unkd, 13);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_sequenceId, 16);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_timestamp, 24);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_retryCount, 32);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_dataSize, 40);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_flags, 48);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_connectionId, 56);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_isFragment, 64);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk41, 65);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk42, 68);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk46, 72);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_packetFlags, 96);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_innerVtable, 104);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk62, 106);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_headerFlags, 112);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_dataPtr, 120);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk72, 122);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_ackFlags, 128);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk80, 136);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk82, 138);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_pHeader, 152);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_status, 160);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_errorCode, 168);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_isSigned, 172);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unka5, 173);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unka8, 176);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unkac, 180);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unkae, 182);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_attempts, 204);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unkce_, 206);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_timeout, 208);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unkcc, 212);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unkce, 214);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_expireTime, 216);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unkd4, 220);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_lastSendTime, 224);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_pSender, 232);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_retransmitCount, 240);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unkf0, 248);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unkf8, 256);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_isQueued, 304);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk131_, 305);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_recvFlags, 312);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk131, 313);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_address, 320);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk140, 328);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_pNextPacket, 464);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_payloadSize, 472);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_payloadOffset, 480);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_bufferIndex, 488);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk1e8, 496);
OFFSET_ASSERT(nn::nex::PacketBufferPacketIn, m_unk1ec, 500);

namespace nn { namespace nex { 
/// Size 0x20.
struct TimedQueue
{
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pConnection; ///< 0x10
    s64 m_queueCount; ///< 0x18
};
} }
SIZE_ASSERT(nn::nex::TimedQueue, 32);
OFFSET_ASSERT(nn::nex::TimedQueue, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::TimedQueue, m_unk8, 8);
OFFSET_ASSERT(nn::nex::TimedQueue, m_pConnection, 16);
OFFSET_ASSERT(nn::nex::TimedQueue, m_queueCount, 24);

namespace nn { namespace nex { 
/// Size 0x28.
struct VirtualInternet
{
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pPending; ///< 0x10
    s64 m_count; ///< 0x18
    s64 m_pSettings; ///< 0x20
};
} }
SIZE_ASSERT(nn::nex::VirtualInternet, 40);
OFFSET_ASSERT(nn::nex::VirtualInternet, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::VirtualInternet, m_unk8, 8);
OFFSET_ASSERT(nn::nex::VirtualInternet, m_pPending, 16);
OFFSET_ASSERT(nn::nex::VirtualInternet, m_count, 24);
OFFSET_ASSERT(nn::nex::VirtualInternet, m_pSettings, 32);
