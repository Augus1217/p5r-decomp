#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x60.
class NexJob
{
public:
    u8 m_unk8[88]; ///< 0x8

    virtual ~NexJob();
    static s64 Destroy();
    static s64 Create(nn::pia::common::HeapManager *a0);
    NexJob();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexJob, 96);
OFFSET_ASSERT(nn::pia::nex::NexJob, m_unk8, 8);

namespace nn { namespace pia { namespace session { 
/// Size 0x60.
class SessionJob
{
public:
    u8 m_unk8[88]; ///< 0x8

    virtual ~SessionJob();
    void *Destroy(void *a0);
    SessionJob();
    static s64 Create(nn::pia::common::HeapManager *a0);
};
} } }
SIZE_ASSERT(nn::pia::session::SessionJob, 96);
OFFSET_ASSERT(nn::pia::session::SessionJob, m_unk8, 8);
