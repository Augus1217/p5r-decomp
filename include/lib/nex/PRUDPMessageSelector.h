#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x28.
class PRUDPMessageSelector
{
public:
    s64 m_pVtbl; ///< 0x0
    s64 m_pStreamTable; ///< 0x8
    s64 m_pBaseVtbl; ///< 0x10
    s64 m_pSelector; ///< 0x18
    s64 m_pHandler; ///< 0x20

    PRUDPMessageSelector();
    ~PRUDPMessageSelector();
    s64 CalcSignature(nn::nex::PacketOut *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 CalcSignature(nn::nex::Packet *a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::Stream::Type a3, nn::nex::TransportSignatureGenerator *a4, nn::nex::SignatureBytes const*a5, nn::nex::SignatureBytes &a6);
    s64 DecideSignatureMethod(nn::nex::Packet const*a0, nn::nex::Stream::Type a1, bool a2);
    s64 CalcExpectedSignature(nn::nex::Packet const*a0, nn::nex::PRUDPMessageInterface::SignatureMethod a1, nn::nex::Key const*a2, nn::nex::TransportSignatureGenerator *a3, nn::nex::SignatureBytes const*a4, nn::nex::SignatureBytes &a5);
    s64 Unpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned long *a2);
    s64 FastUnpack(nn::nex::ByteStream *a0, nn::nex::PacketIn *a1, unsigned long *a2);
    s64 Pack(nn::nex::PacketOut *a0, nn::nex::ByteStream *a1);
};
} }
SIZE_ASSERT(nn::nex::PRUDPMessageSelector, 40);
OFFSET_ASSERT(nn::nex::PRUDPMessageSelector, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::PRUDPMessageSelector, m_pStreamTable, 8);
OFFSET_ASSERT(nn::nex::PRUDPMessageSelector, m_pBaseVtbl, 16);
OFFSET_ASSERT(nn::nex::PRUDPMessageSelector, m_pSelector, 24);
OFFSET_ASSERT(nn::nex::PRUDPMessageSelector, m_pHandler, 32);
