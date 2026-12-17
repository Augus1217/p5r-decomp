#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct AcquireNsaIdTokenClient
{
    // layout unknown: no IDB struct
    s64 AcquireNsaIdToken(nn_nex_CallContext*a0, nn_account_UserHandle const*a1, nn_nex_String*a2, unsigned long*a3, nn_Result*a4, unsigned int a5);
    ~AcquireNsaIdTokenClient();
};
} }

namespace nn { namespace nex { 
struct JobSigloLogin
{
    s64 m_unk0;
    u8 m_unk8[60];
    s32 m_unk44;
    u8 m_unk48[108];
    s32 m_unkb4;
    s32 m_unkb8;
    u8 m_unkbc[60];
    s64 m_unkf8;
    s64 m_unk100;
    s64 m_unk108;
    u8 m_unk110[24];
    s64 m_unk128;
    u8 m_unk130[48];
    s32 m_unk160;
    u8 m_unk164[4];
    s64 m_unk168;
    u8 m_unk170[8];
    s32 m_unk178;
    u8 m_unk17c[4];
    s32 m_unk180;
    u8 m_unk184[12];
    s64 m_unk190;
    s64 m_unk198;
    u8 m_unk1a0[80];
    s64 m_unk1f0;
    u8 m_unk1f8[48];
    s32 m_unk228;
    u8 m_unk22c[4];
    s64 m_unk230;
    ~JobSigloLogin();
    s64 StepGameLogin();
    s64 StepWaitingForGetGameAuthentication();
    s64 StepWaitingForGameLogin();
};
} }
SIZE_ASSERT(nn_nex_JobSigloLogin, 568);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk44, 68);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk48, 72);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unkb4, 180);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unkbc, 188);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk100, 256);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk108, 264);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk110, 272);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk128, 296);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk130, 304);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk160, 352);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk164, 356);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk168, 360);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk170, 368);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk178, 376);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk17c, 380);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk180, 384);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk184, 388);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk190, 400);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk198, 408);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk1a0, 416);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk1f0, 496);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk1f8, 504);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk228, 552);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk22c, 556);
OFFSET_ASSERT(nn_nex_JobSigloLogin, m_unk230, 560);
