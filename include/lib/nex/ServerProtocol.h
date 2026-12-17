#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ServerProtocol
{
    s64 m_unk0;
    u8 m_unk8[80];
    s64 m_unk58;
    u8 m_unk60;
    u8 m_unk61[7];
    s64 m_unk68;
    u8 m_unk70;
    u8 m_unk71[7];
    s64 m_unk78;
    s32 m_unk80;
    u8 m_unk84[4];
    ~ServerProtocol();
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
    static s64 IsEnforced();
    s64 DispatchProtocolMessageWithAttemptCount(unsigned long a0, nn_nex_Message*a1, nn_nex_Message*a2, bool*a3, int*a4, nn_nex_EndPoint*a5);
    s64 UseAttemptCountMethod();
    s64 SetCallError(nn_nex_qResult a0);
    s64 DispatchCallRequest(unsigned long a0, nn_nex_Message*a1, nn_nex_Message*a2, bool*a3, int*a4, nn_nex_EndPoint*a5);
    ServerProtocol(unsigned int a0);
};
} }
SIZE_ASSERT(nn_nex_ServerProtocol, 136);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk58, 88);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk60, 96);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk61, 97);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk68, 104);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk70, 112);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk71, 113);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk78, 120);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk80, 128);
OFFSET_ASSERT(nn_nex_ServerProtocol, m_unk84, 132);
