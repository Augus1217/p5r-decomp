#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct AddPlayHistoryJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[97];
    u8 pad_a9[1];
    u16 m_unka9;
    u8 m_unkab;
    u8 m_unkac[64];
    u8 m_unkec;
    u8 m_unked[3];
    u8 pad_f1[7];
    s64 m_unkf0;
    ~AddPlayHistoryJob();
    void Destroy();
    AddPlayHistoryJob();
    nn_pia_Result Startup();
    s64 CheckPlayerHistoryList();
    s64 AddPlayHistory();
    s64 PrintProcessTime();
    static s64 Cleanup(nn_pia_common_StepSequenceJob*a0);
};
} } }
SIZE_ASSERT(nn_pia_session_AddPlayHistoryJob, 256);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unka9, 170);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unkab, 172);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unkac, 173);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unkec, 237);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unked, 238);
OFFSET_ASSERT(nn_pia_session_AddPlayHistoryJob, m_unkf0, 248);
