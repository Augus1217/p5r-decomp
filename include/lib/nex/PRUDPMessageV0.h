#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x8.
class PRUDPMessageV0
{
public:
    s64 m_pVtbl; ///< 0x0

    ~PRUDPMessageV0();
    s64 CalcSignatureHelper(nn::nex::Packet const*a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes &a5);
    s64 CalcSignature(nn::nex::PacketOut *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 CalcSignature(nn::nex::Packet *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 DecideSignatureMethod(nn::nex::Packet const*a0, nn::nex::Stream::Type a1, bool a2);
    s64 CalcExpectedSignature(nn::nex::Packet const*a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::TransportSignatureGenerator *a3, nn::nex::SignatureBytes const*a4, nn::nex::SignatureBytes &a5);
    s64 Unpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned long *a2);
    s64 FastUnpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned long *a2);
    s64 Pack(nn::nex::PacketOut *a0, nn::nex::ByteStream *a1);
};
} }
SIZE_ASSERT(nn::nex::PRUDPMessageV0, 8);
OFFSET_ASSERT(nn::nex::PRUDPMessageV0, m_pVtbl, 0);

namespace nn { namespace nex { 
/// Size 0x10.
class TransportSignatureGenerator
{
public:
    u8 m_unk0[8]; ///< 0x0
    s64 m_pChecksum; ///< 0x8

    TransportSignatureGenerator();
};
} }
SIZE_ASSERT(nn::nex::TransportSignatureGenerator, 16);
OFFSET_ASSERT(nn::nex::TransportSignatureGenerator, m_unk0, 0);
OFFSET_ASSERT(nn::nex::TransportSignatureGenerator, m_pChecksum, 8);
