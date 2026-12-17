#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class PRUDPStreamTemplatePRUDPLiteImp
{
public:
    u8 m_unk0[8]; ///< 0x0
    s32 m_streamType; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pSigner; ///< 0x10

    ~PRUDPStreamTemplatePRUDPLiteImp();
    s64 GetVersion();
    s64 VersionNegotiation(nn::nex::Packet *a0, nn::nex::Packet *a1);
    s64 CalcSendConnectionSignature(nn::nex::Packet *a0, nn::nex::TransportSignatureGenerator *a1, unsigned char a2, nn::nex::SignatureBytes *a3);
    s64 GetSendConnectionSignature(nn::nex::Packet *a0, nn::nex::TransportSignatureGenerator *a1, unsigned char a2, nn::nex::SignatureBytes *a3);
    s64 CheckSignature(nn::nex::InetAddress *a0, unsigned short a1, unsigned char a2, nn::nex::Packet *a3, nn::nex::Key *a4, nn::nex::TransportSignatureGenerator *a5, nn::nex::SignatureBytes *a6, nn::nex::PRUDPMessageInterface::SignatureMethod a7);
};
} }
SIZE_ASSERT(nn::nex::PRUDPStreamTemplatePRUDPLiteImp, 24);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplatePRUDPLiteImp, m_unk0, 0);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplatePRUDPLiteImp, m_streamType, 8);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplatePRUDPLiteImp, m_unkc, 12);
OFFSET_ASSERT(nn::nex::PRUDPStreamTemplatePRUDPLiteImp, m_pSigner, 16);
