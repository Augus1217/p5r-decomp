#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ClientProtocol
{
    s64 m_unk0;
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[40];
    u16 m_unk48;
    u8 m_unk4a[6];
    s64 m_unk50;
    s64 m_unk58;
    u8 m_unk60[8];
    s64 m_unk68;
    u8 m_unk70;
    u8 m_unk71[7];
    s64 m_unk78;
    s32 m_unk80;
    u8 m_unk84[4];
    s64 m_unk88;
    ~ClientProtocol();
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
    s64 GetProtocolType() const;
    ClientProtocol(unsigned int a0);
    s64 SendOverLocalLoopback(nn_nex_ProtocolCallContext*a0, nn_nex_Message*a1);
    s64 SendRMCMessage(nn_nex_ProtocolCallContext*a0, nn_nex_Message*a1);
    s64 ProcessResponse(nn_nex_Message*a0, nn_nex_EndPoint*a1);
    s64 SetDefaultCredentials(nn_nex_Credentials*a0);
    s64 Delete();
};
} }
SIZE_ASSERT(nn_nex_ClientProtocol, 144);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk9, 9);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk20, 32);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk48, 72);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk4a, 74);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk50, 80);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk58, 88);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk60, 96);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk68, 104);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk70, 112);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk71, 113);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk78, 120);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk80, 128);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk84, 132);
OFFSET_ASSERT(nn_nex_ClientProtocol, m_unk88, 136);

extern "C" {
void j__ZN2nn3nex15SystemComponentD1Ev(nn_nex_SystemComponent *a0);
}
