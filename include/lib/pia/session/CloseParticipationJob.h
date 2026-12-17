#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct CloseParticipationJob
{
    u8 m_unk0[88];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[4];
    ~CloseParticipationJob();
    void Trace(unsigned long a0) const;
    s64 Cleanup();
};
} } }
SIZE_ASSERT(nn_pia_session_CloseParticipationJob, 104);
OFFSET_ASSERT(nn_pia_session_CloseParticipationJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_CloseParticipationJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_CloseParticipationJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_CloseParticipationJob, m_unk64, 100);
