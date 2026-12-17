#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x38.
class MultiPRUDPStreamTemplateImp
{
public:
    s64 m_pVtable; ///< 0x0
    s32 m_streamId; ///< 0x8
    s32 m_streamType; ///< 0xC
    s64 m_pTransport; ///< 0x10
    s64 m_pBegin; ///< 0x18
    s64 m_pRoot; ///< 0x20
    s64 m_sendCount; ///< 0x28
    s64 m_pOwner; ///< 0x30

    ~MultiPRUDPStreamTemplateImp();
    s64 GetVersion();
    s64 VersionNegotiation(nn::nex::Packet *a0, nn::nex::Packet *a1);
    s64 CalcSendConnectionSignature(nn::nex::Packet *a0, nn::nex::TransportSignatureGenerator *a1, unsigned char a2, nn::nex::SignatureBytes *a3);
    s64 CheckSignature(nn::nex::InetAddress *a0, unsigned short a1, unsigned char a2, nn::nex::Packet *a3, nn::nex::Key *a4, nn::nex::TransportSignatureGenerator *a5, nn::nex::SignatureBytes *a6, nn::nex::PRUDPMessageInterface::SignatureMethod a7);
    s64 GetSendConnectionSignature(nn::nex::Packet *a0, nn::nex::TransportSignatureGenerator *a1, unsigned char a2, nn::nex::SignatureBytes *a3);
    s64 ServiceTimeouts(nn::nex::Time const&a0);
    s64 SetTransportProtocolType(nn::nex::TransportProtocol::Type a0);
    s64 GetStreamType();
};
} }
SIZE_ASSERT(nn::nex::MultiPRUDPStreamTemplateImp, 56);
OFFSET_ASSERT(nn::nex::MultiPRUDPStreamTemplateImp, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::MultiPRUDPStreamTemplateImp, m_streamId, 8);
OFFSET_ASSERT(nn::nex::MultiPRUDPStreamTemplateImp, m_streamType, 12);
OFFSET_ASSERT(nn::nex::MultiPRUDPStreamTemplateImp, m_pTransport, 16);
OFFSET_ASSERT(nn::nex::MultiPRUDPStreamTemplateImp, m_pBegin, 24);
OFFSET_ASSERT(nn::nex::MultiPRUDPStreamTemplateImp, m_pRoot, 32);
OFFSET_ASSERT(nn::nex::MultiPRUDPStreamTemplateImp, m_sendCount, 40);
OFFSET_ASSERT(nn::nex::MultiPRUDPStreamTemplateImp, m_pOwner, 48);
