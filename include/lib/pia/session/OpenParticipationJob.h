#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct OpenParticipationJob
{
    u8 m_unk0[88];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[4];
    ~OpenParticipationJob();
    void Trace(unsigned long a0) const;
    s64 Cleanup();
    OpenParticipationJob();
};
} } }
SIZE_ASSERT(nn_pia_session_OpenParticipationJob, 104);
OFFSET_ASSERT(nn_pia_session_OpenParticipationJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_OpenParticipationJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_OpenParticipationJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_OpenParticipationJob, m_unk64, 100);
