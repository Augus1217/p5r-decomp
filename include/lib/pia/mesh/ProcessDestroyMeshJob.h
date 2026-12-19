#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x68.
class ProcessDestroyMeshJob
{
public:
    u8 m_unk8[80]; ///< 0x8
    s64 m_startTick; ///< 0x58
    s32 m_timeoutMs; ///< 0x60
    u8 m_isForced; ///< 0x64
    u8 m_unk65[3]; ///< 0x65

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
OFFSET_ASSERT(nn::pia::mesh::ProcessDestroyMeshJob, m_startTick, 88);
OFFSET_ASSERT(nn::pia::mesh::ProcessDestroyMeshJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::mesh::ProcessDestroyMeshJob, m_isForced, 100);
OFFSET_ASSERT(nn::pia::mesh::ProcessDestroyMeshJob, m_unk65, 101);
