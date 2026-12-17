#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexMatchUpdateSessionSettingJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[44];
    s32 m_unk90;
    u8 m_unk94[4];
    s64 m_unk98;
    u8 m_unka0[544];
    s32 m_unk2c0;
    u8 m_unk2c4;
    u8 m_unk2c5[3];
    ~NexMatchUpdateSessionSettingJob();
    static void Trace();
    s64 Cleanup();
    nn_pia_Result StartupImpl(unsigned int a0, nn_pia_session_IMatchmakeSession*a1, nn_pia_session_UpdateSessionSetting const*a2, bool a3);
    void *Construct();
    s64 UpdateApplicationData();
    s64 UpdateAttributes();
    s64 ModifyAttribute();
    s64 UpdateSessionSetting();
    s64 WaitUpdateSessionSetting();
    s64 WaitModifyAttribute();
    s64 WaitUpdateAttributes();
    s64 WaitUpdateApplicationData();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, 712);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk94, 148);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk98, 152);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unka0, 160);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk2c0, 704);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk2c4, 708);
OFFSET_ASSERT(nn_pia_nex_NexMatchUpdateSessionSettingJob, m_unk2c5, 709);
