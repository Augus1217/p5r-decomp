#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"

namespace nn { namespace pia { namespace session { 
struct UpdateSessionSettingJob
{
    u8 m_unk0[88];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[44];
    s32 m_unk90;
    u8 m_unk94[4];
    ~UpdateSessionSettingJob();
    void Trace(unsigned long a0) const;
    s64 Cleanup();
    s64 SetCurrentSessionOpenStatus(nn_pia_session_Session_SessionOpenStatus a0);
    s64 SetBufferSessionOpenStatus(nn_pia_session_Session_SessionOpenStatus a0);
    void Destroy();
    void Construct();
    s64 SignalSuccess();
};
} } }
SIZE_ASSERT(nn_pia_session_UpdateSessionSettingJob, 152);
OFFSET_ASSERT(nn_pia_session_UpdateSessionSettingJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_UpdateSessionSettingJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_UpdateSessionSettingJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_UpdateSessionSettingJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_session_UpdateSessionSettingJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_session_UpdateSessionSettingJob, m_unk94, 148);
