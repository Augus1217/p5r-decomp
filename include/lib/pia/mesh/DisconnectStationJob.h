#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x80.
class DisconnectStationJob
{
public:
    u8 m_unk8[120]; ///< 0x8

    virtual void vf0();
    virtual void vf1();
    virtual void ResetState();
    virtual void ExecuteCore();
    virtual void CancelCleanup();
    virtual void Trace(nn::pia::common::TraceFlag const&a0) const;
    virtual s64 ProcessDisconnection(nn::pia::mesh::MeshStation *a0);
    virtual void StartupImpl();
    s64 Destroy();
    static void NoOp();
    DisconnectStationJob();
    ~DisconnectStationJob();
    static s64 Create(nn::pia::common::HeapManager *heap);
};
} } }
SIZE_ASSERT(nn::pia::mesh::DisconnectStationJob, 128);
OFFSET_ASSERT(nn::pia::mesh::DisconnectStationJob, m_unk8, 8);
