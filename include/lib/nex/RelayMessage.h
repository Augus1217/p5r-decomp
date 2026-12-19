#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x40.
class RelayMessage
{
public:
    u8 m_unk0[16]; ///< 0x0
    s64 m_payloadSize; ///< 0x10
    s32 m_payloadBuffer; ///< 0x18
    u8 m_unk1c[20]; ///< 0x1C
    s32 m_startTick; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s32 m_offset; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C

    s64 CalcSignature(nn::nex::SignatureBytes *a0, nn::nex::RelayType a1, u8 const*a2, u64 a3, u8 const*a4, u8 const*a5, u64 a6);
    s64 Unpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, u8 const*a2, u64 a3, u64 *a4);
    s32 UnpackWithoutValidation(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, u64 *a2, bool a3);
    s64 UnpackPing(nn::nex::PacketIn *a0);
    s64 Pack(nn::nex::PacketOut *a0, nn::nex::ByteStream *a1);
    s32 PackPing(nn::nex::PacketOut *a0);
    ~RelayMessage();
    s64 CalcSignature(nn::nex::PacketOut *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 CalcSignature(nn::nex::Packet *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 DecideSignatureMethod(nn::nex::Packet const*a0, nn::nex::Stream::Type a1, bool a2);
    static s64 GetType();
    s64 FastUnpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, u64 *a2);
};
} }
SIZE_ASSERT(nn::nex::RelayMessage, 64);
OFFSET_ASSERT(nn::nex::RelayMessage, m_unk0, 0);
OFFSET_ASSERT(nn::nex::RelayMessage, m_payloadSize, 16);
OFFSET_ASSERT(nn::nex::RelayMessage, m_payloadBuffer, 24);
OFFSET_ASSERT(nn::nex::RelayMessage, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::RelayMessage, m_startTick, 48);
OFFSET_ASSERT(nn::nex::RelayMessage, m_unk34, 52);
OFFSET_ASSERT(nn::nex::RelayMessage, m_offset, 56);
OFFSET_ASSERT(nn::nex::RelayMessage, m_unk3c, 60);
