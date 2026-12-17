#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x88.
class ProcessConnectionRequestJob
{
public:
    u8 m_unk8[128]; ///< 0x8

    virtual ~ProcessConnectionRequestJob();
    virtual void ResetState();
    virtual void ExecuteCore();
    virtual void CancelCleanup();
    virtual void Trace(nn::pia::common::TraceFlag const&a0) const;
    ProcessConnectionRequestJob();
};
} } }
SIZE_ASSERT(nn::pia::mesh::ProcessConnectionRequestJob, 136);
OFFSET_ASSERT(nn::pia::mesh::ProcessConnectionRequestJob, m_unk8, 8);
