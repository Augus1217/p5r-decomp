#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0xA0.
class NexInitializeJob
{
public:
    u8 m_unk8[152]; ///< 0x8

    virtual ~NexInitializeJob();
    NexInitializeJob();
    static s64 Destroy(nn::pia::common::Job *a0);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexInitializeJob, 160);
OFFSET_ASSERT(nn::pia::nex::NexInitializeJob, m_unk8, 8);
