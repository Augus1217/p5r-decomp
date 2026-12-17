#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x100.
class AddPlayHistoryJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pSessionData; ///< 0x30
    s64 m_pContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[97]; ///< 0x48
    u8 pad_a9[1]; ///< 0xA9
    u16 m_languageCode; ///< 0xAA
    u8 m_historyData; ///< 0xAC
    u8 m_unkac[63]; ///< 0xAD
    s8 m_isStored; ///< 0xEC
    u8 m_unkec; ///< 0xED
    u8 m_unked[3]; ///< 0xEE
    u8 pad_f1[7]; ///< 0xF1
    s64 m_unkf0; ///< 0xF8

    AddPlayHistoryJob();
    ~AddPlayHistoryJob();
    void Destroy();
    nn::pia::Result Startup();
    s64 CheckPlayerHistoryList();
    s64 AddPlayHistory();
    s64 PrintProcessTime();
    static s64 Cleanup(nn::pia::common::StepSequenceJob *a0);
};
} } }
SIZE_ASSERT(nn::pia::session::AddPlayHistoryJob, 256);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_pSessionData, 48);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_pContext, 56);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_languageCode, 170);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_historyData, 172);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_unkac, 173);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_isStored, 236);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_unkec, 237);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_unked, 238);
OFFSET_ASSERT(nn::pia::session::AddPlayHistoryJob, m_unkf0, 248);
