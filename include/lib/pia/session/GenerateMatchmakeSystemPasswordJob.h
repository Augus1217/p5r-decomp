#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct GenerateMatchmakeSystemPasswordJob
{
    u8 m_unk0[88];
    s32 m_unk58;
    u8 m_unk5c[4];
    s64 m_unk60;
    s32 m_unk68;
    u8 m_unk6c[4];
    ~GenerateMatchmakeSystemPasswordJob();
    void Trace(unsigned long a0) const;
    s64 Cleanup();
    void Destroy();
    GenerateMatchmakeSystemPasswordJob();
    s64 SignalSuccess();
};
} } }
SIZE_ASSERT(nn_pia_session_GenerateMatchmakeSystemPasswordJob, 112);
OFFSET_ASSERT(nn_pia_session_GenerateMatchmakeSystemPasswordJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_GenerateMatchmakeSystemPasswordJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_GenerateMatchmakeSystemPasswordJob, m_unk5c, 92);
OFFSET_ASSERT(nn_pia_session_GenerateMatchmakeSystemPasswordJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_GenerateMatchmakeSystemPasswordJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_session_GenerateMatchmakeSystemPasswordJob, m_unk6c, 108);
