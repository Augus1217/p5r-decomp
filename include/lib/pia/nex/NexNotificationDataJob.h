#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexNotificationDataJob
{
    u8 m_unk0[88];
    s64 m_unk58;
    u8 m_unk60[20];
    s32 m_unk74;
    ~NexNotificationDataJob();
    NexNotificationDataJob();
    s64 Cleanup();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexNotificationDataJob, 120);
OFFSET_ASSERT(nn_pia_nex_NexNotificationDataJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexNotificationDataJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_nex_NexNotificationDataJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NexNotificationDataJob, m_unk74, 116);
