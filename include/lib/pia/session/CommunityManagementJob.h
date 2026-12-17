#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct CommunityManagementJob
{
    u8 m_unk0[88];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[4];
    ~CommunityManagementJob();
    void Trace(unsigned long a0) const;
    s64 Cleanup();
    void Destroy();
    CommunityManagementJob();
};
} } }
SIZE_ASSERT(nn_pia_session_CommunityManagementJob, 104);
OFFSET_ASSERT(nn_pia_session_CommunityManagementJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_CommunityManagementJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_CommunityManagementJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_CommunityManagementJob, m_unk64, 100);
