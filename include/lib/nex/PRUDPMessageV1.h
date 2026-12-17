#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
struct PRUDPMessageV1
{
    // layout unknown: no IDB struct
    ~PRUDPMessageV1();
    s64 CalcSignatureHelper(nn_nex_Packet const*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_Stream_Type a3, nn_nex_SignatureBytes const*a4, nn_nex_SignatureBytes&a5);
    s64 CalcSignature(nn_nex_PacketOut*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_Stream_Type a3, nn_nex_TransportSignatureGenerator*a4, nn_nex_SignatureBytes const*a5, nn_nex_SignatureBytes&a6);
    s64 CalcSignature(nn_nex_Packet*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_Stream_Type a3, nn_nex_TransportSignatureGenerator*a4, nn_nex_SignatureBytes const*a5, nn_nex_SignatureBytes&a6);
    s64 DecideSignatureMethod(nn_nex_Packet const*a0, nn_nex_Stream_Type a1, bool a2);
    s64 CalcExpectedSignature(nn_nex_Packet const*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_TransportSignatureGenerator*a3, nn_nex_SignatureBytes const*a4, nn_nex_SignatureBytes&a5);
    s64 OptionUnpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned int a2);
    s64 Unpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned long*a2);
    s64 FastUnpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned long*a2);
    s64 OptionBuilder(nn_nex_PacketOut*a0);
    s64 Pack(nn_nex_PacketOut*a0, nn_nex_ByteStream*a1);
};
} }

namespace nn { namespace nex { 
struct SignatureBytes
{
    s32 m_unk0;
    u8 m_unk4;
    u8 m_unk5;
    u8 m_unk6;
    u8 m_unk7;
    u8 m_unk8;
    u8 m_unk9;
    u8 m_unka;
    u8 m_unkb;
    u8 m_unkc;
    u8 m_unkd;
    u8 m_unke;
    u8 m_unkf;
    s64 m_unk10;
};
} }
SIZE_ASSERT(nn_nex_SignatureBytes, 24);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unk4, 4);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unk5, 5);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unk6, 6);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unk7, 7);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unk9, 9);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unka, 10);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unkb, 11);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unkc, 12);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unkd, 13);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unke, 14);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unkf, 15);
OFFSET_ASSERT(nn_nex_SignatureBytes, m_unk10, 16);
