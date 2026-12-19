#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class PRUDPStreamTemplateImp
{
public:
    s64 m_vtable; ///< 0x0
    u32 m_streamType; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pSigner; ///< 0x10

    ~PRUDPStreamTemplateImp();
    s64 GetVersion();
    s64 VersionNegotiation(nn::nex::Packet *a0, nn::nex::Packet *a1);
    s64 CalcSendConnectionSignature(nn::nex::Packet *a0, nn::nex::TransportSignatureGenerator *a1, u8 a2, nn::nex::SignatureBytes *a3);
    s64 GetSendConnectionSignature(nn::nex::Packet *a0, nn::nex::TransportSignatureGenerator *a1, u8 a2, nn::nex::SignatureBytes *a3);
    s64 CheckSignature(nn::nex::InetAddress *a0, u16 a1, u8 a2, nn::nex::Packet *a3, nn::nex::Key *a4, nn::nex::TransportSignatureGenerator *a5, nn::nex::SignatureBytes *a6, nn::nex::PRUDPMessageInterface::SignatureMethod a7);
    s64 GetStreamType();
};
} }
SIZE_ASSERT(nn::nex::PRUDPStreamTemplateImp, 24);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplateImp, m_vtable, 0);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplateImp, m_streamType, 8);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplateImp, m_unkc, 12);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplateImp, m_pSigner, 16);

namespace nn { namespace nex { 
/// Size 0x140.
class Packet
{
public:
    s64 m_vtable; ///< 0x0
    u32 m_refCount; ///< 0x8
    s8 m_isSent; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_pNext; ///< 0x10
    s64 m_pPrev; ///< 0x18
    u8 m_unk20[32]; ///< 0x20
    s8 m_streamIndex; ///< 0x40
    u8 m_unk41[1]; ///< 0x41
    u8 m_streamType; ///< 0x42
    s8 m_ctrlFlags; ///< 0x43
    u8 m_port; ///< 0x44
    s8 m_option; ///< 0x45
    u8 m_unk46[18]; ///< 0x46
    s64 m_payloadSize; ///< 0x58
    s16 m_packetType; ///< 0x60
    u8 m_unk62[14]; ///< 0x62
    s16 m_seqId; ///< 0x70
    u8 m_unk72[30]; ///< 0x72
    s64 m_connectionId; ///< 0x90
    s64 m_timestamp; ///< 0x98
    s8 m_kind; ///< 0xA0
    s8 m_msgType; ///< 0xA1
    u8 m_unka2[1]; ///< 0xA2
    s8 m_state; ///< 0xA3
    s8 m_channelIndex; ///< 0xA4
    u8 m_unka5[3]; ///< 0xA5
    u32 m_sendMode; ///< 0xA8
    s16 m_headerSize; ///< 0xAC
    u8 m_unkae[30]; ///< 0xAE
    s8 m_isEnabled; ///< 0xCC
    u8 m_unkcd[3]; ///< 0xCD
    s32 m_optionFlags; ///< 0xD0
    u8 m_unkd4[28]; ///< 0xD4
    s64 m_pEndpoint; ///< 0xF0
    u8 m_unkf8[2]; ///< 0xF8
    s16 m_protoType; ///< 0xFA
    s32 m_srcIp; ///< 0xFC
    s32 m_dstIp; ///< 0x100
    s16 m_srcPort; ///< 0x104
    s16 m_dstPort; ///< 0x106
    u8 m_unk108[8]; ///< 0x108
    u32 m_bodySize; ///< 0x110
    s8 m_isChunked; ///< 0x114
    u8 m_unk115[35]; ///< 0x115
    s64 m_pBuffer; ///< 0x138

    ~Packet();
};
} }
SIZE_ASSERT(nn::nex::Packet, 320);
OFFSET_ASSERT(nn::nex::Packet, m_vtable, 0);
OFFSET_ASSERT(nn::nex::Packet, m_refCount, 8);
OFFSET_ASSERT(nn::nex::Packet, m_isSent, 12);
OFFSET_ASSERT(nn::nex::Packet, m_unkd, 13);
OFFSET_ASSERT(nn::nex::Packet, m_pNext, 16);
OFFSET_ASSERT(nn::nex::Packet, m_pPrev, 24);
OFFSET_ASSERT(nn::nex::Packet, m_unk20, 32);
OFFSET_ASSERT(nn::nex::Packet, m_streamIndex, 64);
OFFSET_ASSERT(nn::nex::Packet, m_unk41, 65);
OFFSET_ASSERT(nn::nex::Packet, m_streamType, 66);
OFFSET_ASSERT(nn::nex::Packet, m_ctrlFlags, 67);
OFFSET_ASSERT(nn::nex::Packet, m_port, 68);
OFFSET_ASSERT(nn::nex::Packet, m_option, 69);
OFFSET_ASSERT(nn::nex::Packet, m_unk46, 70);
OFFSET_ASSERT(nn::nex::Packet, m_payloadSize, 88);
OFFSET_ASSERT(nn::nex::Packet, m_packetType, 96);
OFFSET_ASSERT(nn::nex::Packet, m_unk62, 98);
OFFSET_ASSERT(nn::nex::Packet, m_seqId, 112);
OFFSET_ASSERT(nn::nex::Packet, m_unk72, 114);
OFFSET_ASSERT(nn::nex::Packet, m_connectionId, 144);
OFFSET_ASSERT(nn::nex::Packet, m_timestamp, 152);
OFFSET_ASSERT(nn::nex::Packet, m_kind, 160);
OFFSET_ASSERT(nn::nex::Packet, m_msgType, 161);
OFFSET_ASSERT(nn::nex::Packet, m_unka2, 162);
OFFSET_ASSERT(nn::nex::Packet, m_state, 163);
OFFSET_ASSERT(nn::nex::Packet, m_channelIndex, 164);
OFFSET_ASSERT(nn::nex::Packet, m_unka5, 165);
OFFSET_ASSERT(nn::nex::Packet, m_sendMode, 168);
OFFSET_ASSERT(nn::nex::Packet, m_headerSize, 172);
OFFSET_ASSERT(nn::nex::Packet, m_unkae, 174);
OFFSET_ASSERT(nn::nex::Packet, m_isEnabled, 204);
OFFSET_ASSERT(nn::nex::Packet, m_unkcd, 205);
OFFSET_ASSERT(nn::nex::Packet, m_optionFlags, 208);
OFFSET_ASSERT(nn::nex::Packet, m_unkd4, 212);
OFFSET_ASSERT(nn::nex::Packet, m_pEndpoint, 240);
OFFSET_ASSERT(nn::nex::Packet, m_unkf8, 248);
OFFSET_ASSERT(nn::nex::Packet, m_protoType, 250);
OFFSET_ASSERT(nn::nex::Packet, m_srcIp, 252);
OFFSET_ASSERT(nn::nex::Packet, m_dstIp, 256);
OFFSET_ASSERT(nn::nex::Packet, m_srcPort, 260);
OFFSET_ASSERT(nn::nex::Packet, m_dstPort, 262);
OFFSET_ASSERT(nn::nex::Packet, m_unk108, 264);
OFFSET_ASSERT(nn::nex::Packet, m_bodySize, 272);
OFFSET_ASSERT(nn::nex::Packet, m_isChunked, 276);
OFFSET_ASSERT(nn::nex::Packet, m_unk115, 277);
OFFSET_ASSERT(nn::nex::Packet, m_pBuffer, 312);
