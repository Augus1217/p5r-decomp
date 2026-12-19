#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class AuthenticationInfo
{
public:
    // layout unknown: no IDB struct
    ~AuthenticationInfo();
    s64 GetDefaultDummyAuthTokenForRvLogin();
    static s64 InitDummyAuthToken();
};
} }

namespace nn { namespace nex { 
/// Size 0x10.
struct CustomDataHolder
{
    u8 m_unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
} }
SIZE_ASSERT(nn::nex::CustomDataHolder, 16);
OFFSET_ASSERT(nn::nex::CustomDataHolder, m_unk0, 0);
OFFSET_ASSERT(nn::nex::CustomDataHolder, m_pData, 8);

namespace nn { namespace nex { 
/// Size 0x110.
class JobAcquireNsaIdToken
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s32 m_errorCode; ///< 0xA0
    u8 m_isRequested; ///< 0xA4
    u8 m_unka5[3]; ///< 0xA5
    s32 m_status; ///< 0xA8
    u8 m_unkac[52]; ///< 0xAC
    s64 m_pUserHandle; ///< 0xE0
    s64 m_pRequest; ///< 0xE8
    s64 m_pResponse; ///< 0xF0
    s64 m_pContext; ///< 0xF8
    u8 m_unk100[4]; ///< 0x100
    s32 m_timeout; ///< 0x104
    nn::account::AsyncContext *m_pAsyncContext; ///< 0x108

    void StepLoadNsaIdToken(s64 a0);
};
} }
SIZE_ASSERT(nn::nex::JobAcquireNsaIdToken, 272);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_errorCode, 160);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_isRequested, 164);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_unka5, 165);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_status, 168);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_unkac, 172);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_pUserHandle, 224);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_pRequest, 232);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_pResponse, 240);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_pContext, 248);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_unk100, 256);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_timeout, 260);
OFFSET_ASSERT(nn::nex::JobAcquireNsaIdToken, m_pAsyncContext, 264);

namespace nn { namespace nex { 
class NintendoAuthenticationDDLDeclarations
{
public:
    // layout unknown: no IDB struct
    s64 Init();
    ~NintendoAuthenticationDDLDeclarations();
};
} }

namespace nn { namespace nex { 
/// Size 0x48.
class _DDL_AuthenticationInfo
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[1]; ///< 0x8
    u8 m_version; ///< 0x9
    u8 m_unka[6]; ///< 0xA
    s64 m_ticket; ///< 0x10
    u8 m_unk18[32]; ///< 0x18
    s32 m_userId; ///< 0x38
    u8 m_kind; ///< 0x3C
    u8 m_unk3d[3]; ///< 0x3D
    s32 m_errorCode; ///< 0x40
    u8 m_unk44[4]; ///< 0x44

    ~_DDL_AuthenticationInfo();
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_AuthenticationInfo *a1);
    s64 Clone() const;
    nn::nex::String GetDataType() const;
    s64 IsA(nn::nex::String const&a0) const;
    s64 StreamIn(nn::nex::Message *a0) const;
    s64 StreamOut(nn::nex::Message *a0);
    s64 IsAKindOf(nn::nex::String const&a0) const;
};
} }
SIZE_ASSERT(nn::nex::_DDL_AuthenticationInfo, 72);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_unk8, 8);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_version, 9);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_unka, 10);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_ticket, 16);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_unk18, 24);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_userId, 56);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_kind, 60);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_unk3d, 61);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_errorCode, 64);
OFFSET_ASSERT(nn::nex::_DDL_AuthenticationInfo, m_unk44, 68);
