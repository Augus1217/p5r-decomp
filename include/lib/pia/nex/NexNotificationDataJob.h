#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x78.
class NexNotificationDataJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[80]; ///< 0x8
    s64 m_pNotificationData; ///< 0x58
    u8 m_unk60[20]; ///< 0x60
    s32 m_state; ///< 0x74

    NexNotificationDataJob();
    ~NexNotificationDataJob();
    s64 Cleanup();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexNotificationDataJob, 120);
OFFSET_ASSERT(nn::pia::nex::NexNotificationDataJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexNotificationDataJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexNotificationDataJob, m_pNotificationData, 88);
OFFSET_ASSERT(nn::pia::nex::NexNotificationDataJob, m_unk60, 96);
OFFSET_ASSERT(nn::pia::nex::NexNotificationDataJob, m_state, 116);
