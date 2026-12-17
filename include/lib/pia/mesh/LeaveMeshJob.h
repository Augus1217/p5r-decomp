#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x80.
class LeaveMeshJob
{
public:
    u8 m_unk8[120]; ///< 0x8

    virtual void vf0();
    virtual void vf1();
    virtual void ResetState();
    virtual void ExecuteCore();
    virtual void CancelCleanup();
    virtual void Trace(nn::pia::common::TraceFlag const&a0) const;
    s64 RegisterExtraCallback(nn::pia::common::AsyncContext *context);
    LeaveMeshJob();
    ~LeaveMeshJob();
    s64 CheckDisconnectDone();
    s64 Destroy();
    static s64 Create(nn::pia::common::HeapManager *a0);
};
} } }
SIZE_ASSERT(nn::pia::mesh::LeaveMeshJob, 128);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_unk8, 8);
