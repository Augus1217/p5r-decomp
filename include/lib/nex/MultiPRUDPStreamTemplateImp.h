#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MultiPRUDPStreamTemplateImp
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[8];
    s64 m_unk30;
    ~MultiPRUDPStreamTemplateImp();
    s64 GetVersion();
    s64 VersionNegotiation(nn_nex_Packet*a0, nn_nex_Packet*a1);
    s64 CalcSendConnectionSignature(nn_nex_Packet*a0, nn_nex_TransportSignatureGenerator*a1, unsigned char a2, nn_nex_SignatureBytes*a3);
    s64 CheckSignature(nn_nex_InetAddress*a0, unsigned short a1, unsigned char a2, nn_nex_Packet*a3, nn_nex_Key*a4, nn_nex_TransportSignatureGenerator*a5, nn_nex_SignatureBytes*a6, nn_nex_PRUDPMessageInterface_SignatureMethod a7);
    s64 GetSendConnectionSignature(nn_nex_Packet*a0, nn_nex_TransportSignatureGenerator*a1, unsigned char a2, nn_nex_SignatureBytes*a3);
    s64 ServiceTimeouts(nn_nex_Time const&a0);
    s64 GetStreamType();
    s64 SetTransportProtocolType(nn_nex_TransportProtocol_Type a0);
};
} }
SIZE_ASSERT(nn_nex_MultiPRUDPStreamTemplateImp, 56);
OFFSET_ASSERT(nn_nex_MultiPRUDPStreamTemplateImp, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MultiPRUDPStreamTemplateImp, m_unk8, 8);
OFFSET_ASSERT(nn_nex_MultiPRUDPStreamTemplateImp, m_unkc, 12);
OFFSET_ASSERT(nn_nex_MultiPRUDPStreamTemplateImp, m_unk10, 16);
OFFSET_ASSERT(nn_nex_MultiPRUDPStreamTemplateImp, m_unk18, 24);
OFFSET_ASSERT(nn_nex_MultiPRUDPStreamTemplateImp, m_unk20, 32);
OFFSET_ASSERT(nn_nex_MultiPRUDPStreamTemplateImp, m_unk28, 40);
OFFSET_ASSERT(nn_nex_MultiPRUDPStreamTemplateImp, m_unk30, 48);
