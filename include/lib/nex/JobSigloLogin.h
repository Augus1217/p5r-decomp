#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class AcquireNsaIdTokenClient
{
public:
    // layout unknown: no IDB struct
    s64 AcquireNsaIdToken(nn::nex::CallContext *a0, nn::account::UserHandle const*a1, nn::nex::String *a2, u64 *a3, nn::Result *a4, u32 a5);
    ~AcquireNsaIdTokenClient();
};
} }

namespace nn { namespace nex { 
/// Size 0x238.
class JobSigloLogin
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[60]; ///< 0x8
    s32 m_tokenSize; ///< 0x44
    u8 m_unk48[108]; ///< 0x48
    s32 m_state; ///< 0xB4
    s32 m_resultCode; ///< 0xB8
    u8 m_unkbc[60]; ///< 0xBC
    s64 m_accessToken; ///< 0xF8
    s64 m_pAccount; ///< 0x100
    s64 m_pServer; ///< 0x108
    u8 m_unk110[24]; ///< 0x110
    s64 m_playerId; ///< 0x128
    u8 m_unk130[48]; ///< 0x130
    s32 m_authResult; ///< 0x160
    u8 m_unk164[4]; ///< 0x164
    s64 m_pBackEnd; ///< 0x168
    u8 m_unk170[8]; ///< 0x170
    s32 m_expiresIn; ///< 0x178
    u8 m_unk17c[4]; ///< 0x17C
    s32 m_issuedAt; ///< 0x180
    u8 m_unk184[12]; ///< 0x184
    s64 m_pSession; ///< 0x190
    s64 m_userName; ///< 0x198
    u8 m_unk1a0[80]; ///< 0x1A0
    s64 m_password; ///< 0x1F0
    u8 m_unk1f8[32]; ///< 0x1F8
    u64 m_userId; ///< 0x218
    u8 m_unk220[8]; ///< 0x220
    s32 m_result; ///< 0x228
    u8 m_unk22c[4]; ///< 0x22C
    s64 m_pUserHandle; ///< 0x230

    ~JobSigloLogin();
    s64 StepGameLogin();
    s64 StepWaitingForGetGameAuthentication();
    s64 StepWaitingForGameLogin();
};
} }
SIZE_ASSERT(nn::nex::JobSigloLogin, 568);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_tokenSize, 68);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk48, 72);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_state, 180);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_resultCode, 184);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unkbc, 188);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_accessToken, 248);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_pAccount, 256);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_pServer, 264);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk110, 272);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_playerId, 296);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk130, 304);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_authResult, 352);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk164, 356);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_pBackEnd, 360);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk170, 368);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_expiresIn, 376);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk17c, 380);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_issuedAt, 384);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk184, 388);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_pSession, 400);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_userName, 408);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk1a0, 416);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_password, 496);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk1f8, 504);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_userId, 536);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk220, 544);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_result, 552);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_unk22c, 556);
OFFSET_ASSERT(nn::nex::JobSigloLogin, m_pUserHandle, 560);
