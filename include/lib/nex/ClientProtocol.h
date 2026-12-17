#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x90.
class ClientProtocol
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_isInitialized; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pStream; ///< 0x10
    s64 m_sequenceId; ///< 0x18
    u8 m_unk20[40]; ///< 0x20
    u16 m_protocolId; ///< 0x48
    u8 m_unk4a[6]; ///< 0x4A
    s64 m_pConnection; ///< 0x50
    s64 m_pDispatcher; ///< 0x58
    u8 m_unk60[8]; ///< 0x60
    s64 m_pHandler; ///< 0x68
    u8 m_isConnected; ///< 0x70
    u8 m_unk71[7]; ///< 0x71
    s64 m_pContext; ///< 0x78
    s32 m_protocolVersion; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
    s64 m_pCredentials; ///< 0x88

    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
    s64 GetProtocolType() const;
    ClientProtocol(unsigned int a0);
    s64 SendOverLocalLoopback(nn::nex::ProtocolCallContext *a0, nn::nex::Message *a1);
    s64 SendRMCMessage(nn::nex::ProtocolCallContext *a0, nn::nex::Message *a1);
    s64 ProcessResponse(nn::nex::Message *a0, nn::nex::EndPoint *a1);
    s64 SetDefaultCredentials(nn::nex::Credentials *a0);
    ~ClientProtocol();
    s64 Delete();
};
} }
SIZE_ASSERT(nn::nex::ClientProtocol, 144);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_isInitialized, 8);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_unk9, 9);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_pStream, 16);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_sequenceId, 24);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_unk20, 32);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_protocolId, 72);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_pConnection, 80);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_pDispatcher, 88);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_unk60, 96);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_pHandler, 104);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_isConnected, 112);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_unk71, 113);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_pContext, 120);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_protocolVersion, 128);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_unk84, 132);
OFFSET_ASSERT(nn::nex::ClientProtocol, m_pCredentials, 136);

extern "C" {
void j__ZN2nn3nex15SystemComponentD1Ev(nn::nex::SystemComponent *a0);
}
