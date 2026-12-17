#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x48.
class HighLevelStream
{
public:
    s64 m_pVtable; ///< 0x0
    s32 m_state; ///< 0x8
    u16 m_flags; ///< 0xC
    u8 m_isActive; ///< 0xE
    u8 m_unkf[1]; ///< 0xF
    s64 m_pManager; ///< 0x10
    u8 m_streamId; ///< 0x18
    u8 m_unk19[7]; ///< 0x19
    s64 m_pTransport; ///< 0x20
    s64 m_pBuffer; ///< 0x28
    u8 m_nonce; ///< 0x30
    u8 m_unk31[7]; ///< 0x31
    s64 m_pHandler; ///< 0x38
    u16 m_sequenceId; ///< 0x40
    u8 m_unk42[6]; ///< 0x42

    HighLevelStream(nn::nex::Stream::Type a0, nn::nex::RootTransport *a1);
    ~HighLevelStream();
    s64 Listen(unsigned char a0);
    s64 ReceiveIncomingPacket(unsigned short a0, unsigned char a1, nn::nex::Packet *a2);
    s64 ReceiveIncomingMsg(nn::nex::InetAddress const&a0, nn::nex::Stream::Type a1, unsigned char a2, nn::nex::Buffer *a3, nn::nex::Time a4, unsigned short a5);
    nn::nex::qResult Send(nn::nex::InetAddress const&a0, nn::nex::Stream::Type a1, unsigned char a2, nn::nex::Buffer *a3, unsigned char a4, unsigned short a5);
    s64 DoWork(nn::nex::Time const*a0);
};
} }
SIZE_ASSERT(nn::nex::HighLevelStream, 72);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_state, 8);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_flags, 12);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_isActive, 14);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_unkf, 15);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_pManager, 16);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_streamId, 24);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_unk19, 25);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_pTransport, 32);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_pBuffer, 40);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_nonce, 48);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_unk31, 49);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_pHandler, 56);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_sequenceId, 64);
OFFSET_ASSERT(nn::nex::HighLevelStream, m_unk42, 66);

namespace nn { namespace nex { 
/// Size 0x240.
class PacketBufferPacketOut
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
    s32 m_pOwner; ///< 0x1F0
    u8 m_unk1ec[4]; ///< 0x1F4
    s64 m_pTransport; ///< 0x1F8
    s64 m_retryTimeout; ///< 0x200
    s32 m_windowSize; ///< 0x208
    u8 m_unk204[4]; ///< 0x20C
    s64 m_sendFlags; ///< 0x210
    u16 m_ackPending; ///< 0x218
    u8 m_unk212[6]; ///< 0x21A
    s64 m_priority; ///< 0x220
    s32 m_queueIndex; ///< 0x228
    u8 m_unk224[4]; ///< 0x22C
    s64 m_maxSize; ///< 0x230
    s32 m_unk230; ///< 0x238
    u8 m_unk234[4]; ///< 0x23C

    PacketBufferPacketOut(nn::nex::PRUDPEndPoint *a0, nn::nex::PacketType a1, unsigned short a2, nn::nex::Buffer *a3, unsigned int a4);
    ~PacketBufferPacketOut();
};
} }
SIZE_ASSERT(nn::nex::PacketBufferPacketOut, 576);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_vtable, 0);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk8, 8);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_isReady, 12);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unkd, 13);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_sequenceId, 16);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_timestamp, 24);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_retryCount, 32);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_dataSize, 40);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_flags, 48);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_connectionId, 56);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_isFragment, 64);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk41, 65);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk42, 68);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk46, 72);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_packetFlags, 96);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_innerVtable, 104);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk62, 106);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_headerFlags, 112);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_dataPtr, 120);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk72, 122);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_ackFlags, 128);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk80, 136);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk82, 138);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_pHeader, 152);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_status, 160);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_errorCode, 168);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_isSigned, 172);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unka5, 173);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unka8, 176);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unkac, 180);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unkae, 182);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_attempts, 204);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unkce_, 206);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_timeout, 208);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unkcc, 212);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unkce, 214);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_expireTime, 216);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unkd4, 220);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_lastSendTime, 224);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_pSender, 232);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_retransmitCount, 240);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unkf0, 248);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unkf8, 256);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_isQueued, 304);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk131_, 305);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_recvFlags, 312);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk131, 313);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_address, 320);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk140, 328);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_pNextPacket, 464);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_payloadSize, 472);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_payloadOffset, 480);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_bufferIndex, 488);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_pOwner, 496);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk1ec, 500);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_pTransport, 504);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_retryTimeout, 512);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_windowSize, 520);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk204, 524);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_sendFlags, 528);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_ackPending, 536);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk212, 538);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_priority, 544);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_queueIndex, 552);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk224, 556);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_maxSize, 560);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk230, 568);
OFFSET_ASSERT(nn::nex::PacketBufferPacketOut, m_unk234, 572);
