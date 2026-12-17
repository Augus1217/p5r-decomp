#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0xC0.
class ProcessJoinRequestJob
{
public:
    u8 m_unk8[184]; ///< 0x8

    virtual void vf0();
    virtual s64 Destroy();
    virtual void ResetState();
    virtual void ExecuteCore();
    virtual void CancelCleanup();
    virtual void Trace(nn::pia::common::TraceFlag const&a0) const;
    ProcessJoinRequestJob();
    ~ProcessJoinRequestJob();
};
} } }
SIZE_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, 192);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_unk8, 8);
