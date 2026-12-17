#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobBackEndServicesLogout
{
    s64 m_unk0;
    u8 m_unk8[144];
    s64 m_unk98;
    s32 m_unka0;
    u8 m_unka4[4];
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    s64 m_unkc8;
    u8 m_unkd0[4];
    u8 m_unkd4;
    u8 m_unkd5[3];
    s64 m_unkd8;
    s32 m_unke0;
    u8 m_unke4[4];
    s64 m_unke8;
    s64 m_unkf0;
    s64 m_unkf8;
    s64 m_unk100;
    s64 m_unk108;
    s64 m_unk110;
    s64 m_unk118;
    u8 m_unk120[24];
    s64 m_unk138;
    s32 m_unk140;
    u8 m_unk144[4];
    s64 m_unk148;
    s64 m_unk150;
    ~JobBackEndServicesLogout();
    JobBackEndServicesLogout(unsigned int a0, nn_nex_BackEndServices*a1, nn_nex_Credentials*a2);
    s64 MarkCredentialsInvalid();
    s64 ProcessSecConnDisconnectionResult();
    s64 TerminateStreamManager();
    void StepReleaseStreams();
};
} }
SIZE_ASSERT(nn_nex_JobBackEndServicesLogout, 344);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk98, 152);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkd4, 212);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkd5, 213);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unke4, 228);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unke8, 232);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk100, 256);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk108, 264);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk110, 272);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk118, 280);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk120, 288);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk138, 312);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk140, 320);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk144, 324);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk148, 328);
OFFSET_ASSERT(nn_nex_JobBackEndServicesLogout, m_unk150, 336);
