#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x68.
class StreamManager
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isStarted; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_pTransport; ///< 0x10
    s64 m_pClient; ///< 0x18
    s64 m_pScheduler; ///< 0x20
    s64 m_pNetwork; ///< 0x28
    s64 m_pConnectionManager; ///< 0x30
    u8 m_isInitialized; ///< 0x38
    u8 m_unk39[7]; ///< 0x39
    s64 m_pRootTransport; ///< 0x40
    s32 m_type; ///< 0x48
    s32 m_flags; ///< 0x4C
    s64 m_pBegin; ///< 0x50
    s64 m_pEnd; ///< 0x58
    s64 m_pCapacityEnd; ///< 0x60

    StreamManager(nn::nex::Stream::Type a0, nn::nex::RootTransport *a1);
    s64 SetStreamKey();
    ~StreamManager();
    u64 Cleanup();
    s64 Initialize(unsigned short a0, unsigned char a1, unsigned int a2);
    u64 InitializeImpl(unsigned short a0, unsigned char a1, unsigned int a2);
    s64 Terminate();
    s64 IsTerminated() const;
    s64 AssociateSecureStream(nn::nex::ConnectionOrientedStream *a0, bool (*a1)(nn::nex::UserContext const&, nn::nex::Buffer *, nn::nex::Buffer *, nn::nex::EndPoint *));
    s64 SetSandboxAccessKey(nn::nex::String const&a0);
    u64 SetProtocolRequestBroker(nn::nex::ProtocolRequestBrokerInterface *a0);
    s64 SetCredentials(nn::nex::Credentials *a0);
};
} }
SIZE_ASSERT(nn::nex::StreamManager, 104);
OFFSET_ASSERT(nn::nex::StreamManager, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::StreamManager, m_unk8, 8);
OFFSET_ASSERT(nn::nex::StreamManager, m_isStarted, 12);
OFFSET_ASSERT(nn::nex::StreamManager, m_unkd, 13);
OFFSET_ASSERT(nn::nex::StreamManager, m_pTransport, 16);
OFFSET_ASSERT(nn::nex::StreamManager, m_pClient, 24);
OFFSET_ASSERT(nn::nex::StreamManager, m_pScheduler, 32);
OFFSET_ASSERT(nn::nex::StreamManager, m_pNetwork, 40);
OFFSET_ASSERT(nn::nex::StreamManager, m_pConnectionManager, 48);
OFFSET_ASSERT(nn::nex::StreamManager, m_isInitialized, 56);
OFFSET_ASSERT(nn::nex::StreamManager, m_unk39, 57);
OFFSET_ASSERT(nn::nex::StreamManager, m_pRootTransport, 64);
OFFSET_ASSERT(nn::nex::StreamManager, m_type, 72);
OFFSET_ASSERT(nn::nex::StreamManager, m_flags, 76);
OFFSET_ASSERT(nn::nex::StreamManager, m_pBegin, 80);
OFFSET_ASSERT(nn::nex::StreamManager, m_pEnd, 88);
OFFSET_ASSERT(nn::nex::StreamManager, m_pCapacityEnd, 96);
