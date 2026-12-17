#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/Protocol.h"

namespace nn { namespace nex { 
/// Size 0xB0.
class ClientProtocolRequestBroker
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[128]; ///< 0x8
    s64 m_pBegin; ///< 0x88
    s64 m_pRoot; ///< 0x90
    s64 m_size; ///< 0x98
    s64 m_pRequest; ///< 0xA0
    s64 m_pTransport; ///< 0xA8

    s64 Destroy();
    s64 ProcessMessage(nn::nex::CallProtocolMethodOperation *a0, nn::nex::EndPoint *a1, nn::nex::Buffer *a2);
    s64 ProcessMessageCore(nn::nex::CallProtocolMethodOperation *a0, nn::nex::EndPoint *a1, nn::nex::Buffer *a2);
    s64 ProcessCallRequest(unsigned short a0, nn::nex::Message *a1, nn::nex::Message *a2, bool *a3, nn::nex::EndPoint *a4);
    s64 ProcessCallResponse(unsigned short a0, nn::nex::Message *a1, nn::nex::EndPoint *a2);
    s64 PeerDisconnected(nn::nex::EndPoint *a0);
    s64 FaultDetection(nn::nex::EndPoint *a0, unsigned int a1);
    s64 RegisterServerProtocol(unsigned short a0, nn::nex::ServerProtocol *a1);
    s64 UnregisterServerProtocol(unsigned short a0);
    s64 GetServerProtocol(unsigned short a0);
    s64 RegisterProtocol(nn::nex::Protocol *a0);
    s64 UnregisterProtocol(nn::nex::Protocol *a0);
    s64 GetProtocol(unsigned short a0, nn::nex::Protocol::_Type a1);
    s64 ReloadProtocols();
    s64 CloneProtocols();
    nn::nex::qResult DispatchLocalRMC(nn::nex::Message *a0, nn::nex::ClientProtocol *a1, nn::nex::ServerProtocol *a2, nn::nex::EndPoint *a3);
    nn::nex::qResult DispatchBlockingLocalRMC(nn::nex::Message *a0, nn::nex::ClientProtocol *a1, nn::nex::ServerProtocol *a2, nn::nex::EndPoint *a3);
    nn::nex::qResult DispatchThreadSafeLocalRMC(nn::nex::Message *a0, nn::nex::ClientProtocol *a1, nn::nex::ServerProtocol *a2, nn::nex::EndPoint *a3);
};
} }
SIZE_ASSERT(nn::nex::ClientProtocolRequestBroker, 176);
OFFSET_ASSERT(nn::nex::ClientProtocolRequestBroker, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ClientProtocolRequestBroker, m_unk8, 8);
OFFSET_ASSERT(nn::nex::ClientProtocolRequestBroker, m_pBegin, 136);
OFFSET_ASSERT(nn::nex::ClientProtocolRequestBroker, m_pRoot, 144);
OFFSET_ASSERT(nn::nex::ClientProtocolRequestBroker, m_size, 152);
OFFSET_ASSERT(nn::nex::ClientProtocolRequestBroker, m_pRequest, 160);
OFFSET_ASSERT(nn::nex::ClientProtocolRequestBroker, m_pTransport, 168);

namespace nn { namespace nex { 
class ProtocolRegistry
{
public:
    // layout unknown: no IDB struct
    s64 GetProtocol(unsigned short a0, nn::nex::Protocol::_Type a1);
};
} }
