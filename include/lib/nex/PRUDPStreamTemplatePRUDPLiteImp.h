#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PRUDPStreamTemplatePRUDPLiteImp
{
    u8 m_unk0[16];
    s64 m_unk10;
    ~PRUDPStreamTemplatePRUDPLiteImp();
    s64 GetVersion();
    s64 VersionNegotiation(nn_nex_Packet*a0, nn_nex_Packet*a1);
    s64 CalcSendConnectionSignature(nn_nex_Packet*a0, nn_nex_TransportSignatureGenerator*a1, unsigned char a2, nn_nex_SignatureBytes*a3);
    s64 CheckSignature(nn_nex_InetAddress*a0, unsigned short a1, unsigned char a2, nn_nex_Packet*a3, nn_nex_Key*a4, nn_nex_TransportSignatureGenerator*a5, nn_nex_SignatureBytes*a6, nn_nex_PRUDPMessageInterface_SignatureMethod a7);
    s64 GetSendConnectionSignature(nn_nex_Packet*a0, nn_nex_TransportSignatureGenerator*a1, unsigned char a2, nn_nex_SignatureBytes*a3);
};
} }
SIZE_ASSERT(nn_nex_PRUDPStreamTemplatePRUDPLiteImp, 24);
OFFSET_ASSERT(nn_nex_PRUDPStreamTemplatePRUDPLiteImp, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PRUDPStreamTemplatePRUDPLiteImp, m_unk10, 16);
