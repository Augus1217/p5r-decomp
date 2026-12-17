#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct AuthenticationInfo
{
    // layout unknown: no IDB struct
    ~AuthenticationInfo();
    s64 GetDefaultDummyAuthTokenForRvLogin();
    static s64 InitDummyAuthToken();
};
} }

namespace nn { namespace nex { 
struct CustomDataHolder
{
    u8 m_unk0[8];
    s64 m_unk8;
};
} }
SIZE_ASSERT(nn_nex_CustomDataHolder, 16);
OFFSET_ASSERT(nn_nex_CustomDataHolder, m_unk0, 0);
OFFSET_ASSERT(nn_nex_CustomDataHolder, m_unk8, 8);

namespace nn { namespace nex { 
struct JobAcquireNsaIdToken
{
    s64 m_unk0;
    u8 m_unk8[152];
    s32 m_unka0;
    u8 m_unka4;
    u8 m_unka5[3];
    s32 m_unka8;
    u8 m_unkac[52];
    s64 m_unke0;
    s64 m_unke8;
    s64 m_unkf0;
    s64 m_unkf8;
    u8 m_unk100[4];
    s32 m_unk104;
    s64 m_unk108;
    void StepLoadNsaIdToken(long a0);
};
} }
SIZE_ASSERT(nn_nex_JobAcquireNsaIdToken, 272);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unka5, 165);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unkac, 172);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unke8, 232);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unk100, 256);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unk104, 260);
OFFSET_ASSERT(nn_nex_JobAcquireNsaIdToken, m_unk108, 264);

namespace nn { namespace nex { 
struct NintendoAuthenticationDDLDeclarations
{
    // layout unknown: no IDB struct
    s64 Init();
    ~NintendoAuthenticationDDLDeclarations();
};
} }

namespace nn { namespace nex { 
struct _DDL_AuthenticationInfo
{
    u8 m_unk0[9];
    u8 m_unk9;
    u8 m_unka[46];
    s32 m_unk38;
    u8 m_unk3c;
    u8 m_unk3d[3];
    s32 m_unk40;
    u8 m_unk44[4];
    ~_DDL_AuthenticationInfo();
    s64 Clone() const;
    nn_nex_String GetDataType() const;
    s64 IsA(nn_nex_String const&a0) const;
    s64 IsAKindOf(nn_nex_String const&a0) const;
    s64 StreamIn(nn_nex_Message*a0) const;
    s64 StreamOut(nn_nex_Message*a0);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_AuthenticationInfo*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_AuthenticationInfo, 72);
OFFSET_ASSERT(nn_nex__DDL_AuthenticationInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_AuthenticationInfo, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_AuthenticationInfo, m_unka, 10);
OFFSET_ASSERT(nn_nex__DDL_AuthenticationInfo, m_unk38, 56);
OFFSET_ASSERT(nn_nex__DDL_AuthenticationInfo, m_unk3c, 60);
OFFSET_ASSERT(nn_nex__DDL_AuthenticationInfo, m_unk3d, 61);
OFFSET_ASSERT(nn_nex__DDL_AuthenticationInfo, m_unk40, 64);
OFFSET_ASSERT(nn_nex__DDL_AuthenticationInfo, m_unk44, 68);
