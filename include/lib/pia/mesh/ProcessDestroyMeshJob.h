#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x68.
class ProcessDestroyMeshJob
{
public:
    u8 m_unk8[96]; ///< 0x8

    virtual void vf0();
    virtual s64 Destroy(nn::pia::common::Job *a0);
    virtual void ResetState();
    virtual void ExecuteCore();
    virtual void CancelCleanup();
    virtual void Trace(nn::pia::common::TraceFlag const&a0) const;
    ProcessDestroyMeshJob();
    ~ProcessDestroyMeshJob();
};
} } }
SIZE_ASSERT(nn::pia::mesh::ProcessDestroyMeshJob, 104);
OFFSET_ASSERT(nn::pia::mesh::ProcessDestroyMeshJob, m_unk8, 8);
