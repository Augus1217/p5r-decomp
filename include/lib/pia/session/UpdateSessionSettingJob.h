#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x98.
class UpdateSessionSettingJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[80]; ///< 0x8
    s64 m_pAsyncContext; ///< 0x58
    s32 m_asyncContext; ///< 0x60
    u8 m_unk64[44]; ///< 0x64
    s32 m_errorCode; ///< 0x90
    u8 m_unk94[4]; ///< 0x94

    void Destroy();
    void Construct();
    ~UpdateSessionSettingJob();
    s64 SignalSuccess();
    s64 Cleanup();
    s64 SetCurrentSessionOpenStatus(nn::pia::session::Session::SessionOpenStatus a0);
    s64 SetBufferSessionOpenStatus(nn::pia::session::Session::SessionOpenStatus a0);
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::UpdateSessionSettingJob, 152);
OFFSET_ASSERT(nn::pia::session::UpdateSessionSettingJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::session::UpdateSessionSettingJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::UpdateSessionSettingJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::session::UpdateSessionSettingJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::session::UpdateSessionSettingJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::session::UpdateSessionSettingJob, m_errorCode, 144);
OFFSET_ASSERT(nn::pia::session::UpdateSessionSettingJob, m_unk94, 148);
