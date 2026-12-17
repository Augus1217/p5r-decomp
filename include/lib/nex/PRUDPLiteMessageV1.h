#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
class PRUDPLiteMessageV1
{
public:
    // layout unknown: no IDB struct
    ~PRUDPLiteMessageV1();
    s64 CalcSignatureHelper(nn::nex::Packet const*a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Stream::Type a2, nn::nex::SignatureBytes const*a3, nn::nex::SignatureBytes &a4);
    s64 OptionUnpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned int a2);
    s64 CalcExpectedSignature(nn::nex::Packet const*a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::TransportSignatureGenerator *a3, nn::nex::SignatureBytes const*a4, nn::nex::SignatureBytes &a5);
    s64 Unpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned long *a2);
    s64 FastUnpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned long *a2);
    u64 OptionBuilder(nn::nex::PacketOut *a0);
    s64 Pack(nn::nex::PacketOut *a0, nn::nex::ByteStream *a1);
    s64 CalcSignature(nn::nex::PacketOut *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 CalcSignature(nn::nex::Packet *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 DecideSignatureMethod(nn::nex::Packet const*a0, nn::nex::Stream::Type a1, bool a2);
};
} }
