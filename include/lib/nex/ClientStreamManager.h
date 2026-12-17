#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ClientStreamManager
{
    s64 m_unk0;
    u8 m_unk8[32];
    s64 m_unk28;
    u8 m_unk30[56];
    s64 m_unk68;
    ~ClientStreamManager();
    s64 Receive(nn_nex_EndPoint*a0, nn_nex_Buffer*a1, unsigned char a2);
    s64 FaultDetection(nn_nex_EndPoint*a0, unsigned int a1);
    s64 PeerDisconnected(nn_nex_EndPoint*a0);
    s64 SetCredentials(nn_nex_Credentials*a0);
    ClientStreamManager();
};
} }
SIZE_ASSERT(nn_nex_ClientStreamManager, 112);
OFFSET_ASSERT(nn_nex_ClientStreamManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ClientStreamManager, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ClientStreamManager, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ClientStreamManager, m_unk30, 48);
OFFSET_ASSERT(nn_nex_ClientStreamManager, m_unk68, 104);
