#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace account { 
struct NetworkServiceAccountId
{
    s64 m_unk0;
};
} }
SIZE_ASSERT(nn_account_NetworkServiceAccountId, 8);
OFFSET_ASSERT(nn_account_NetworkServiceAccountId, m_unk0, 0);

namespace nn { namespace nex { 
struct NgsFacade
{
    s64 m_unk0;
    u8 m_unk8[176];
    s32 m_unkb8;
    u8 m_unkbc[4];
    s64 m_unkc0;
    u8 m_unkc8[304];
    s64 m_unk1f8;
    s64 m_unk200;
    s64 m_unk208;
    s64 m_unk210;
    s32 m_unk218;
    u8 m_unk21c[20];
    s32 m_unk230;
    u8 m_unk234[4];
    s32 m_unk238;
    u8 m_unk23c[4];
    s64 m_unk240;
    u8 m_unk248[40];
    s64 m_unk270;
    u8 m_unk278[40];
    s64 m_unk2a0;
    ~NgsFacade();
    NgsFacade();
    s64 OnTerminate(nn_nex_CallContext*a0, nn_nex_UserContext const*a1);
    nn_nex_qResult LoginAndRequestAuthenticationTokenImpl(nn_nex_ProtocolCallContext*a0, unsigned int a1, char const*a2, char const*a3, char*a4, void const*a5, void const*a6, int a7, unsigned long a8, void const*a9);
    s64 Login(nn_nex_ProtocolCallContext*a0, unsigned int a1, char const*a2, nn_account_NetworkServiceAccountId const&a3, char const*a4, int a5);
    s64 SetLoginParameters(char const*a0, int a1);
    nn_nex_qResult Logout(nn_nex_ProtocolCallContext*a0);
    s64 GetLastLoginErrorCodeInner() const;
    s64 GetLastLoginNnResult() const;
    s64 GetLastLoginErrorCodeStruct() const;
};
} }
SIZE_ASSERT(nn_nex_NgsFacade, 680);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unkbc, 188);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk1f8, 504);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk200, 512);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk208, 520);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk210, 528);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk218, 536);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk21c, 540);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk230, 560);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk234, 564);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk238, 568);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk23c, 572);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk240, 576);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk248, 584);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk270, 624);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk278, 632);
OFFSET_ASSERT(nn_nex_NgsFacade, m_unk2a0, 672);
