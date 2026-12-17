#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct ProcessJoinRequestJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[20];
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    u8 m_unk90[40];
    u16 m_unkb8;
    u8 m_unkba;
    u8 m_unkbb;
    u8 m_unkbc;
    u8 m_unkbd[3];
    s64 InitialStep();
    s64 StartCheckApprovalJoin();
    s64 CheckApprovalJoin();
    s64 SendDenyingJoinResponse();
    s64 SendJoinResponse();
    s64 WaitResponseAck();
    void SetStationAddress(nn_pia_common_StationAddress*address, short value);
    nn_pia_session_ProcessJoinRequestJob *MarkAckIfMatch(unsigned char id);
    s64 StopResending();
};
} } }
SIZE_ASSERT(nn_pia_session_ProcessJoinRequestJob, 192);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk78, 120);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk80, 128);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk88, 136);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unkb8, 184);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unkba, 186);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unkbb, 187);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unkbc, 188);
OFFSET_ASSERT(nn_pia_session_ProcessJoinRequestJob, m_unkbd, 189);
