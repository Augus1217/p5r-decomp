#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
class PRUDPMessageV1
{
public:
    // layout unknown: no IDB struct
    ~PRUDPMessageV1();
    s64 CalcSignatureHelper(nn::nex::Packet const*a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::SignatureBytes const*a4, nn::nex::SignatureBytes &a5);
    s64 CalcSignature(nn::nex::PacketOut *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 CalcSignature(nn::nex::Packet *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 DecideSignatureMethod(nn::nex::Packet const*a0, nn::nex::Stream::Type a1, bool a2);
    s64 CalcExpectedSignature(nn::nex::Packet const*a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::TransportSignatureGenerator *a3, nn::nex::SignatureBytes const*a4, nn::nex::SignatureBytes &a5);
    s64 OptionUnpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned int a2);
    s64 Unpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned long *a2);
    s64 FastUnpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned long *a2);
    s64 OptionBuilder(nn::nex::PacketOut *a0);
    s64 Pack(nn::nex::PacketOut *a0, nn::nex::ByteStream *a1);
};
} }

namespace nn { namespace nex { 
/// Size 0x18.
struct SignatureBytes
{
    s32 m_randWord; ///< 0x0
    u8 m_randA; ///< 0x4
    u8 m_randB; ///< 0x5
    u8 m_randC; ///< 0x6
    u8 m_randD; ///< 0x7
    u8 m_randE; ///< 0x8
    u8 m_randF; ///< 0x9
    u8 m_randG; ///< 0xA
    u8 m_randH; ///< 0xB
    u8 m_randI; ///< 0xC
    u8 m_randJ; ///< 0xD
    u8 m_randK; ///< 0xE
    u8 m_randL; ///< 0xF
    s64 m_length; ///< 0x10
};
} }
SIZE_ASSERT(nn::nex::SignatureBytes, 24);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randWord, 0);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randA, 4);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randB, 5);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randC, 6);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randD, 7);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randE, 8);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randF, 9);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randG, 10);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randH, 11);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randI, 12);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randJ, 13);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randK, 14);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_randL, 15);
OFFSET_ASSERT(nn::nex::SignatureBytes, m_length, 16);
