#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x2C8.
class NexMatchUpdateSessionSettingJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStateHandler; ///< 0x30
    s64 m_pStateArg; ///< 0x38
    s64 m_pStateName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s32 m_status; ///< 0x60
    u8 m_unk64[44]; ///< 0x64
    s32 m_sessionId; ///< 0x90
    u8 m_unk94[4]; ///< 0x94
    s64 m_pMatchmakeSession; ///< 0x98
    s64 m_settingKey; ///< 0xA0
    s64 m_settingValue; ///< 0xA8
    s64 m_settingFlags; ///< 0xB0
    s16 m_updateFlags; ///< 0xB8
    u8 m_unkba[518]; ///< 0xBA
    s32 m_updateResult; ///< 0x2C0
    u8 m_isUpdated; ///< 0x2C4
    u8 m_unk2c5[3]; ///< 0x2C5

    void *Construct();
    ~NexMatchUpdateSessionSettingJob();
    nn::pia::Result StartupImpl(u32 a0, nn::pia::session::IMatchmakeSession *a1, nn::pia::session::UpdateSessionSetting const*a2, bool a3);
    s64 UpdateApplicationData();
    s64 UpdateAttributes();
    s64 ModifyAttribute();
    s64 UpdateSessionSetting();
    s64 Cleanup();
    s64 WaitUpdateSessionSetting();
    s64 WaitModifyAttribute();
    s64 WaitUpdateAttributes();
    s64 WaitUpdateApplicationData();
    static void Trace();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, 712);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_pStateHandler, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_pStateArg, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_pStateName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_status, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_sessionId, 144);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_unk94, 148);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_pMatchmakeSession, 152);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_settingKey, 160);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_settingValue, 168);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_settingFlags, 176);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_updateFlags, 184);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_unkba, 186);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_updateResult, 704);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_isUpdated, 708);
OFFSET_ASSERT(nn::pia::nex::NexMatchUpdateSessionSettingJob, m_unk2c5, 709);
