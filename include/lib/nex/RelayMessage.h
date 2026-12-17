#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
struct RelayMessage
{
    u8 m_unk0[16];
    s64 m_unk10;
    u8 m_unk18[24];
    s32 m_unk30;
    u8 m_unk34[4];
    s32 m_unk38;
    u8 m_unk3c[4];
    ~RelayMessage();
    s64 CalcSignature(nn_nex_PacketOut*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_Stream_Type a3, nn_nex_TransportSignatureGenerator*a4, nn_nex_SignatureBytes const*a5, nn_nex_SignatureBytes&a6);
    s64 CalcSignature(nn_nex_Packet*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_Stream_Type a3, nn_nex_TransportSignatureGenerator*a4, nn_nex_SignatureBytes const*a5, nn_nex_SignatureBytes&a6);
    s64 DecideSignatureMethod(nn_nex_Packet const*a0, nn_nex_Stream_Type a1, bool a2);
    static s64 GetType();
    s64 Unpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned char const*a2, unsigned long a3, unsigned long*a4);
    s64 FastUnpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned long*a2);
    s64 Pack(nn_nex_PacketOut*a0, nn_nex_ByteStream*a1);
    s64 CalcSignature(nn_nex_SignatureBytes*a0, nn_nex_RelayType a1, unsigned char const*a2, unsigned long a3, unsigned char const*a4, unsigned char const*a5, unsigned long a6);
    s64 UnpackWithoutValidation(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned long*a2, bool a3);
    s64 UnpackPing(nn_nex_PacketIn*a0);
    s64 PackPing(nn_nex_PacketOut*a0);
};
} }
SIZE_ASSERT(nn_nex_RelayMessage, 64);
OFFSET_ASSERT(nn_nex_RelayMessage, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RelayMessage, m_unk10, 16);
OFFSET_ASSERT(nn_nex_RelayMessage, m_unk18, 24);
OFFSET_ASSERT(nn_nex_RelayMessage, m_unk30, 48);
OFFSET_ASSERT(nn_nex_RelayMessage, m_unk34, 52);
OFFSET_ASSERT(nn_nex_RelayMessage, m_unk38, 56);
OFFSET_ASSERT(nn_nex_RelayMessage, m_unk3c, 60);
