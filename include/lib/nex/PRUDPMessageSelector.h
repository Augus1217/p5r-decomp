#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
struct PRUDPMessageSelector
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    u8 m_unk18[8];
    s64 m_unk20;
    ~PRUDPMessageSelector();
    s64 CalcSignature(nn_nex_PacketOut*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_Stream_Type a3, nn_nex_TransportSignatureGenerator*a4, nn_nex_SignatureBytes const*a5, nn_nex_SignatureBytes&a6);
    s64 CalcSignature(nn_nex_Packet*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_Stream_Type a3, nn_nex_TransportSignatureGenerator*a4, nn_nex_SignatureBytes const*a5, nn_nex_SignatureBytes&a6);
    s64 DecideSignatureMethod(nn_nex_Packet const*a0, nn_nex_Stream_Type a1, bool a2);
    s64 CalcExpectedSignature(nn_nex_Packet const*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_TransportSignatureGenerator*a3, nn_nex_SignatureBytes const*a4, nn_nex_SignatureBytes&a5);
    s64 Unpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned long*a2);
    s64 FastUnpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned long*a2);
    s64 Pack(nn_nex_PacketOut*a0, nn_nex_ByteStream*a1);
    PRUDPMessageSelector();
};
} }
SIZE_ASSERT(nn_nex_PRUDPMessageSelector, 40);
OFFSET_ASSERT(nn_nex_PRUDPMessageSelector, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PRUDPMessageSelector, m_unk8, 8);
OFFSET_ASSERT(nn_nex_PRUDPMessageSelector, m_unk10, 16);
OFFSET_ASSERT(nn_nex_PRUDPMessageSelector, m_unk18, 24);
OFFSET_ASSERT(nn_nex_PRUDPMessageSelector, m_unk20, 32);
