#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x80.
class LeaveMeshJob
{
public:
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStepName; ///< 0x30
    s64 m_pRequest; ///< 0x38
    s64 m_pJobName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_startTick; ///< 0x58
    s32 m_timeoutMs; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    s64 m_pSession; ///< 0x68
    s64 m_pPeer; ///< 0x70
    s32 m_retryCount; ///< 0x78
    u8 m_isForced; ///< 0x7C
    u8 m_unk7d[3]; ///< 0x7D

    virtual void vf0();
    virtual void vf1();
    virtual void ResetState();
    virtual void ExecuteCore();
    virtual void CancelCleanup();
    virtual void Trace(nn::pia::common::TraceFlag const&a0) const;
    s32 RegisterExtraCallback(nn::pia::common::AsyncContext *context);
    LeaveMeshJob();
    ~LeaveMeshJob();
    s64 CheckDisconnectDone();
    s64 Destroy();
    static s64 Create(nn::pia::common::HeapManager *a0);
};
} } }
SIZE_ASSERT(nn::pia::mesh::LeaveMeshJob, 128);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_pStepName, 48);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_pRequest, 56);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_pJobName, 64);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_startTick, 88);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_pSession, 104);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_pPeer, 112);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_retryCount, 120);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_isForced, 124);
OFFSET_ASSERT(nn::pia::mesh::LeaveMeshJob, m_unk7d, 125);
