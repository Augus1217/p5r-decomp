#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x80.
class DisconnectStationJob
{
public:
    u8 m_unk8[80]; ///< 0x8
    s64 m_startTick; ///< 0x58
    s32 m_timeoutMs; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    s64 m_pSession; ///< 0x68
    s64 m_pPeer; ///< 0x70
    s32 m_retryMs; ///< 0x78
    u8 m_isForced; ///< 0x7C
    u8 m_unk7d[3]; ///< 0x7D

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
OFFSET_ASSERT(nn::pia::mesh::DisconnectStationJob, m_startTick, 88);
OFFSET_ASSERT(nn::pia::mesh::DisconnectStationJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::mesh::DisconnectStationJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::mesh::DisconnectStationJob, m_pSession, 104);
OFFSET_ASSERT(nn::pia::mesh::DisconnectStationJob, m_pPeer, 112);
OFFSET_ASSERT(nn::pia::mesh::DisconnectStationJob, m_retryMs, 120);
OFFSET_ASSERT(nn::pia::mesh::DisconnectStationJob, m_isForced, 124);
OFFSET_ASSERT(nn::pia::mesh::DisconnectStationJob, m_unk7d, 125);
