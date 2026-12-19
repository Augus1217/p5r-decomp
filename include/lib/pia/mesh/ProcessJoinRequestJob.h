#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/StationAddress.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0xC0.
class ProcessJoinRequestJob
{
public:
    u8 m_unk8[80]; ///< 0x8
    s64 m_startTick; ///< 0x58
    s64 m_timeoutMs; ///< 0x60
    s64 m_deadlineTick; ///< 0x68
    s32 m_retryCount; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    void *m_pJoinRequest; ///< 0x78
    void *m_pStationAddressList; ///< 0x80
    void *m_pStationIdList; ///< 0x88
    nn::pia::common::StationAddress m_stationAddress; ///< 0x90
    u8 m_unkb0[8]; ///< 0xB0
    s16 m_stationId; ///< 0xB8
    u8 m_unkba[6]; ///< 0xBA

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
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_startTick, 88);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_deadlineTick, 104);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_retryCount, 112);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_unk74, 116);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_pJoinRequest, 120);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_pStationAddressList, 128);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_pStationIdList, 136);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_stationAddress, 144);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_unkb0, 176);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_stationId, 184);
OFFSET_ASSERT(nn::pia::mesh::ProcessJoinRequestJob, m_unkba, 186);
