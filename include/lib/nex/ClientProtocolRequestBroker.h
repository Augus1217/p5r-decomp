#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/Protocol.h"

namespace nn { namespace nex { 
struct ClientProtocolRequestBroker
{
    s64 m_unk0;
    u8 m_unk8[128];
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    s64 Destroy();
    s64 ProcessMessage(nn_nex_CallProtocolMethodOperation*a0, nn_nex_EndPoint*a1, nn_nex_Buffer*a2);
    s64 ProcessCallRequest(unsigned short a0, nn_nex_Message*a1, nn_nex_Message*a2, bool*a3, nn_nex_EndPoint*a4);
    s64 ProcessCallResponse(unsigned short a0, nn_nex_Message*a1, nn_nex_EndPoint*a2);
    s64 RegisterProtocol(nn_nex_Protocol*a0);
    s64 UnregisterProtocol(nn_nex_Protocol*a0);
    s64 GetProtocol(unsigned short a0, nn_nex_Protocol__Type a1);
    s64 ReloadProtocols();
    s64 CloneProtocols();
    s64 RegisterServerProtocol(unsigned short a0, nn_nex_ServerProtocol*a1);
    s64 UnregisterServerProtocol(unsigned short a0);
    s64 GetServerProtocol(unsigned short a0);
    nn_nex_qResult DispatchLocalRMC(nn_nex_Message*a0, nn_nex_ClientProtocol*a1, nn_nex_ServerProtocol*a2, nn_nex_EndPoint*a3);
    nn_nex_qResult DispatchBlockingLocalRMC(nn_nex_Message*a0, nn_nex_ClientProtocol*a1, nn_nex_ServerProtocol*a2, nn_nex_EndPoint*a3);
    nn_nex_qResult DispatchThreadSafeLocalRMC(nn_nex_Message*a0, nn_nex_ClientProtocol*a1, nn_nex_ServerProtocol*a2, nn_nex_EndPoint*a3);
    s64 PeerDisconnected(nn_nex_EndPoint*a0);
    s64 FaultDetection(nn_nex_EndPoint*a0, unsigned int a1);
    s64 ProcessMessageCore(nn_nex_CallProtocolMethodOperation*a0, nn_nex_EndPoint*a1, nn_nex_Buffer*a2);
};
} }
SIZE_ASSERT(nn_nex_ClientProtocolRequestBroker, 176);
OFFSET_ASSERT(nn_nex_ClientProtocolRequestBroker, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ClientProtocolRequestBroker, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ClientProtocolRequestBroker, m_unk88, 136);
OFFSET_ASSERT(nn_nex_ClientProtocolRequestBroker, m_unk90, 144);
OFFSET_ASSERT(nn_nex_ClientProtocolRequestBroker, m_unk98, 152);
OFFSET_ASSERT(nn_nex_ClientProtocolRequestBroker, m_unka0, 160);
OFFSET_ASSERT(nn_nex_ClientProtocolRequestBroker, m_unka8, 168);

namespace nn { namespace nex { 
struct ProtocolRegistry
{
    // layout unknown: no IDB struct
    s64 GetProtocol(unsigned short a0, nn_nex_Protocol__Type a1);
};
} }
