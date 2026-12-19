#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x88.
class ProcessConnectionRequestJob
{
public:
    u8 m_unk8[80]; ///< 0x8
    s64 m_startTick; ///< 0x58
    s64 m_timeoutMs; ///< 0x60
    s64 m_pPeer; ///< 0x68
    nn::pia::common::AsyncContext *m_pAsyncContext; ///< 0x70
    u8 m_isAccepted; ///< 0x78
    u8 m_unk79[7]; ///< 0x79
    s64 m_pRequest; ///< 0x80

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
OFFSET_ASSERT(nn::pia::mesh::ProcessConnectionRequestJob, m_startTick, 88);
OFFSET_ASSERT(nn::pia::mesh::ProcessConnectionRequestJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::mesh::ProcessConnectionRequestJob, m_pPeer, 104);
OFFSET_ASSERT(nn::pia::mesh::ProcessConnectionRequestJob, m_pAsyncContext, 112);
OFFSET_ASSERT(nn::pia::mesh::ProcessConnectionRequestJob, m_isAccepted, 120);
OFFSET_ASSERT(nn::pia::mesh::ProcessConnectionRequestJob, m_unk79, 121);
OFFSET_ASSERT(nn::pia::mesh::ProcessConnectionRequestJob, m_pRequest, 128);
