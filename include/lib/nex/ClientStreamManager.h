#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x70.
class ClientStreamManager
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[32]; ///< 0x8
    s64 m_pRequestBroker; ///< 0x28
    u8 m_unk30[56]; ///< 0x30
    s64 m_pStream; ///< 0x68

    ClientStreamManager();
    ~ClientStreamManager();
    s64 Receive(nn::nex::EndPoint *a0, nn::nex::Buffer *a1, unsigned char a2);
    s64 PeerDisconnected(nn::nex::EndPoint *a0);
    s64 FaultDetection(nn::nex::EndPoint *a0, unsigned int a1);
    s64 SetCredentials(nn::nex::Credentials *a0);
};
} }
SIZE_ASSERT(nn::nex::ClientStreamManager, 112);
OFFSET_ASSERT(nn::nex::ClientStreamManager, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ClientStreamManager, m_unk8, 8);
OFFSET_ASSERT(nn::nex::ClientStreamManager, m_pRequestBroker, 40);
OFFSET_ASSERT(nn::nex::ClientStreamManager, m_unk30, 48);
OFFSET_ASSERT(nn::nex::ClientStreamManager, m_pStream, 104);
