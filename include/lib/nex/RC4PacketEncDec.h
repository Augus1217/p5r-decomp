#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
struct RC4PacketEncDec
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    u8 m_unk40[120];
    s64 m_unkb8;
    u8 m_unkc0[64];
    u8 m_unk100;
    u8 m_unk101[1];
    u16 m_unk102;
    u8 m_unk104[4];
    ~RC4PacketEncDec();
    s64 Encode(nn_nex_Packet*a0, nn_nex_Stream_Type a1, bool a2);
    s64 Decode(nn_nex_Packet*a0);
    s64 Encode(long a0, unsigned int a1, char a2);
    s64 SetEncryptionKey(long a0);
    s64 SetEncryptionKey(nn_nex_Key const&a0);
    s64 SetReliableEncryptionKey(nn_nex_Key const&a0, unsigned char a1, unsigned char a2);
    s64 SetUnreliableEncryptionKey(nn_nex_Key const&a0);
    s64 GetEncryptionKey();
    s64 DecideMaxUserReliableSubStreams(unsigned short a0);
    s64 ReinitUserReliableSubStreams();
    RC4PacketEncDec();
    s64 GenerateKey(nn_nex_Key const&a0, unsigned char const*a1, unsigned char const*a2, nn_nex_Key*a3);
};
} }
SIZE_ASSERT(nn_nex_RC4PacketEncDec, 264);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk8, 8);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk10, 16);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk18, 24);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk20, 32);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk28, 40);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk30, 48);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk38, 56);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk40, 64);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk100, 256);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk101, 257);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk102, 258);
OFFSET_ASSERT(nn_nex_RC4PacketEncDec, m_unk104, 260);
