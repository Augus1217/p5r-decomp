#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobCheckAndRelay
{
    s64 m_unk0;
    u8 m_unk8[152];
    s32 m_unka0;
    u8 m_unka4[28];
    s32 m_unkc0;
    u8 m_unkc4[116];
    s64 m_unk138;
    s64 m_unk140;
    s64 m_unk148;
    s64 m_unk150;
    s64 m_unk158;
    s64 m_unk160;
    u8 m_unk168[16];
    s64 m_unk178;
    u8 m_unk180[16];
    s64 m_unk190;
    u8 m_unk198[16];
    s64 m_unk1a8;
    u8 m_unk1b0[8];
    s64 m_unk1b8;
    u8 m_unk1c0[1];
    u8 m_unk1c1;
    u8 m_unk1c2[6];
    ~JobCheckAndRelay();
    static void Start();
    s64 StepCheck();
    s64 StepFailure();
    void StepSendProbe();
};
} }
SIZE_ASSERT(nn_nex_JobCheckAndRelay, 456);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unkc4, 196);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk138, 312);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk140, 320);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk148, 328);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk150, 336);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk158, 344);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk160, 352);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk168, 360);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk178, 376);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk180, 384);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk190, 400);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk198, 408);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk1a8, 424);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk1b0, 432);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk1c1, 449);
OFFSET_ASSERT(nn_nex_JobCheckAndRelay, m_unk1c2, 450);
