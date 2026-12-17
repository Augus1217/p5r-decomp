#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobNameResolve
{
    s64 m_unk0;
    u8 m_unk8[60];
    s32 m_unk44;
    u8 m_unk48[88];
    s32 m_unka0;
    u8 m_unka4[28];
    s64 m_unkc0;
    s64 m_unkc8;
    u8 m_unkd0[64];
    s32 m_unk110;
    s32 m_unk114;
    s64 m_unk118;
    ~JobNameResolve();
    u64 Initialize(unsigned int a0);
    s64 CheckThread(int a0);
    s64 StepRunThread();
    static s64 CompleteWithResult(nn_nex_Job*a1, long*a1_);
};
} }
SIZE_ASSERT(nn_nex_JobNameResolve, 288);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unk44, 68);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unk48, 72);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unk110, 272);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unk114, 276);
OFFSET_ASSERT(nn_nex_JobNameResolve, m_unk118, 280);
