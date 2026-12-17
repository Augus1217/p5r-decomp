#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct SessionStatusCheckJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    ~SessionStatusCheckJob();
    void Destroy();
    void Trace(unsigned long a0) const;
    SessionStatusCheckJob();
    nn_pia_Result Startup();
    s64 CheckSessionStatus4JointSession();
    s64 CheckSessionStatus();
    s64 Cleanup();
};
} } }
SIZE_ASSERT(nn_pia_session_SessionStatusCheckJob, 72);
OFFSET_ASSERT(nn_pia_session_SessionStatusCheckJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_SessionStatusCheckJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_SessionStatusCheckJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_SessionStatusCheckJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_SessionStatusCheckJob, m_unk40, 64);
