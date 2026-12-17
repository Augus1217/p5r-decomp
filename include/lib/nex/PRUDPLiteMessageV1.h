#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
struct PRUDPLiteMessageV1
{
    // layout unknown: no IDB struct
    ~PRUDPLiteMessageV1();
    s64 CalcSignatureHelper(nn_nex_Packet const*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Stream_Type a2, nn_nex_SignatureBytes const*a3, nn_nex_SignatureBytes&a4);
    s64 OptionUnpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned int a2);
    s64 CalcExpectedSignature(nn_nex_Packet const*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_TransportSignatureGenerator*a3, nn_nex_SignatureBytes const*a4, nn_nex_SignatureBytes&a5);
    s64 Unpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned long*a2);
    s64 FastUnpack(nn_nex_ByteStream*a0, nn_nex_PacketIn*a1, unsigned long*a2);
    u64 OptionBuilder(nn_nex_PacketOut*a0);
    s64 Pack(nn_nex_PacketOut*a0, nn_nex_ByteStream*a1);
    s64 CalcSignature(nn_nex_PacketOut*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_Stream_Type a3, nn_nex_TransportSignatureGenerator*a4, nn_nex_SignatureBytes const*a5, nn_nex_SignatureBytes&a6);
    s64 CalcSignature(nn_nex_Packet*a0, nn_nex_PRUDPMessageInterface_SignatureMethod a1, nn_nex_Key const*a2, nn_nex_Stream_Type a3, nn_nex_TransportSignatureGenerator*a4, nn_nex_SignatureBytes const*a5, nn_nex_SignatureBytes&a6);
    s64 DecideSignatureMethod(nn_nex_Packet const*a0, nn_nex_Stream_Type a1, bool a2);
};
} }
