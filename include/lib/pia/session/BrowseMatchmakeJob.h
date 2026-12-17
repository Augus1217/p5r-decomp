#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct BrowseMatchmakeJob
{
    u8 m_unk0[88];
    s64 m_unk58;
    ~BrowseMatchmakeJob();
    void Trace(unsigned long a0) const;
    s64 Cleanup();
    BrowseMatchmakeJob();
    s64 SignalSuccess();
};
} } }
SIZE_ASSERT(nn_pia_session_BrowseMatchmakeJob, 96);
OFFSET_ASSERT(nn_pia_session_BrowseMatchmakeJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_BrowseMatchmakeJob, m_unk58, 88);
