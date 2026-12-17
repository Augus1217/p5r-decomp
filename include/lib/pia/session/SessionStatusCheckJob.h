#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x48.
class SessionStatusCheckJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pTarget; ///< 0x30
    s64 m_pSubJob; ///< 0x38
    s64 m_pOwner; ///< 0x40

    SessionStatusCheckJob();
    ~SessionStatusCheckJob();
    void Destroy();
    nn::pia::Result Startup();
    s64 CheckSessionStatus4JointSession();
    s64 CheckSessionStatus();
    s64 Cleanup();
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::SessionStatusCheckJob, 72);
OFFSET_ASSERT(nn::pia::session::SessionStatusCheckJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::session::SessionStatusCheckJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::SessionStatusCheckJob, m_pTarget, 48);
OFFSET_ASSERT(nn::pia::session::SessionStatusCheckJob, m_pSubJob, 56);
OFFSET_ASSERT(nn::pia::session::SessionStatusCheckJob, m_pOwner, 64);
