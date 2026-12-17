#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x88.
class ServerProtocol
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[64]; ///< 0x8
    s16 m_port; ///< 0x48
    u8 m_unk4a[6]; ///< 0x4A
    s64 m_pHandler; ///< 0x50
    s64 m_pServerState; ///< 0x58
    u8 m_flags; ///< 0x60
    u8 m_unk61[7]; ///< 0x61
    s64 m_pPacket; ///< 0x68
    u8 m_isActive; ///< 0x70
    u8 m_unk71[7]; ///< 0x71
    s64 m_sequenceId; ///< 0x78
    s32 m_resultCode; ///< 0x80
    u8 m_unk84[4]; ///< 0x84

    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
    static s64 IsEnforced();
    s64 DispatchProtocolMessageWithAttemptCount(unsigned long a0, nn::nex::Message *a1, nn::nex::Message *a2, bool *a3, int *a4, nn::nex::EndPoint *a5);
    s64 UseAttemptCountMethod();
    s64 SetCallError(nn::nex::qResult a0);
    s64 DispatchCallRequest(unsigned long a0, nn::nex::Message *a1, nn::nex::Message *a2, bool *a3, int *a4, nn::nex::EndPoint *a5);
    ServerProtocol(unsigned int a0);
    ~ServerProtocol();
};
} }
SIZE_ASSERT(nn::nex::ServerProtocol, 136);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_unk8, 8);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_port, 72);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_pHandler, 80);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_pServerState, 88);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_flags, 96);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_unk61, 97);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_pPacket, 104);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_isActive, 112);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_unk71, 113);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_sequenceId, 120);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_resultCode, 128);
OFFSET_ASSERT(nn::nex::ServerProtocol, m_unk84, 132);
