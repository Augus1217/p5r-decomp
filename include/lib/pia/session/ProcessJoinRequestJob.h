#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/StationAddress.h"

namespace nn { namespace pia { namespace session { 
/// Size 0xC0.
class ProcessJoinRequestJob
{
public:
    s64 m_pMeshProtocol; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pState; ///< 0x30
    s64 m_resultCode; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_deadlineTick; ///< 0x58
    s32 m_timeoutMs; ///< 0x60
    s32 m_resendIds[5]; ///< 0x64
    s64 m_lastTick; ///< 0x78
    s64 m_startTick; ///< 0x80
    s64 m_endTick; ///< 0x88
    nn::pia::common::StationAddress m_stationAddress; ///< 0x90
    u8 m_unkb0[8]; ///< 0xB0
    u16 m_requestId; ///< 0xB8
    u8 m_stationIndex; ///< 0xBA
    u8 m_isApproved; ///< 0xBB
    u8 m_isAcked; ///< 0xBC
    s8 m_isTimedOut; ///< 0xBD
    u8 m_unkbe[2]; ///< 0xBE

    s32 InitialStep();
    s64 StartCheckApprovalJoin();
    s64 CheckApprovalJoin();
    s64 SendDenyingJoinResponse();
    s64 SendJoinResponse();
    s64 WaitResponseAck();
    void SetStationAddress(nn::pia::common::StationAddress *address, s16 value);
    nn::pia::session::ProcessJoinRequestJob *MarkAckIfMatch(u8 id);
    s64 StopResending();
};
} } }
SIZE_ASSERT(nn::pia::session::ProcessJoinRequestJob, 192);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_pMeshProtocol, 0);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_pState, 48);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_resultCode, 56);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_deadlineTick, 88);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_resendIds, 100);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_lastTick, 120);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_startTick, 128);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_endTick, 136);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_stationAddress, 144);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_unkb0, 176);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_requestId, 184);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_stationIndex, 186);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_isApproved, 187);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_isAcked, 188);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_isTimedOut, 189);
OFFSET_ASSERT(nn::pia::session::ProcessJoinRequestJob, m_unkbe, 190);
