#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HttpConnection.h"

namespace nn { namespace nex { 
struct JobHttp
{
    s64 m_unk0;
    u8 m_unk8[152];
    s32 m_unka0;
    u8 m_unka4[4];
    s64 m_unka8;
    s64 m_unkb0;
    u8 m_unkb8[32];
    s32 m_unkd8;
    u8 m_unkdc[4];
    s64 m_unke0;
    s64 m_unke8;
    u8 m_unkf0[16];
    s64 m_unk100;
    s64 m_unk108;
    ~JobHttp();
    nn_nex_qResult Initialize(unsigned int a0, nn_nex_String const&a1, nn_nex_HttpConnection_Method a2, nn_nex_HttpEventListener*a3, unsigned long a4);
    s64 StepHttp();
    nn_nex_qResult PrepareHttp();
    nn_nex_qResult ProceedReceivedBuffer();
    static void Finish(nn_nex_Job*a1, long*a1_);
};
} }
SIZE_ASSERT(nn_nex_JobHttp, 272);
OFFSET_ASSERT(nn_nex_JobHttp, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobHttp, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobHttp, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobHttp, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobHttp, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobHttp, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_JobHttp, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobHttp, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_JobHttp, m_unkdc, 220);
OFFSET_ASSERT(nn_nex_JobHttp, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobHttp, m_unke8, 232);
OFFSET_ASSERT(nn_nex_JobHttp, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_JobHttp, m_unk100, 256);
OFFSET_ASSERT(nn_nex_JobHttp, m_unk108, 264);
