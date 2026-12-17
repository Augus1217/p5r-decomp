#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PRUDPStreamTemplateImp
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    ~PRUDPStreamTemplateImp();
    s64 GetVersion();
    s64 VersionNegotiation(nn_nex_Packet*a0, nn_nex_Packet*a1);
    s64 CalcSendConnectionSignature(nn_nex_Packet*a0, nn_nex_TransportSignatureGenerator*a1, unsigned char a2, nn_nex_SignatureBytes*a3);
    s64 CheckSignature(nn_nex_InetAddress*a0, unsigned short a1, unsigned char a2, nn_nex_Packet*a3, nn_nex_Key*a4, nn_nex_TransportSignatureGenerator*a5, nn_nex_SignatureBytes*a6, nn_nex_PRUDPMessageInterface_SignatureMethod a7);
    s64 GetSendConnectionSignature(nn_nex_Packet*a0, nn_nex_TransportSignatureGenerator*a1, unsigned char a2, nn_nex_SignatureBytes*a3);
    s64 GetStreamType();
};
} }
SIZE_ASSERT(nn_nex_PRUDPStreamTemplateImp, 24);
OFFSET_ASSERT(nn_nex_PRUDPStreamTemplateImp, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PRUDPStreamTemplateImp, m_unk8, 8);
OFFSET_ASSERT(nn_nex_PRUDPStreamTemplateImp, m_unk10, 16);

namespace nn { namespace nex { 
struct Packet
{
    s64 m_unk0;
    u8 m_unk8[304];
    s64 m_unk138;
    ~Packet();
};
} }
SIZE_ASSERT(nn_nex_Packet, 320);
OFFSET_ASSERT(nn_nex_Packet, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Packet, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Packet, m_unk138, 312);
