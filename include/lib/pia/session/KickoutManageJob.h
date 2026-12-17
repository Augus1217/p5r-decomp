#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct KickoutManageJob
{
    enum KickoutReason : u32
    {
    };
    typedef KickoutReason nn_pia_session_KickoutManageJob_KickoutReason;
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[272];
    s32 m_unk158;
    u8 m_unk15c[4];
    s32 m_unk160;
    u8 m_unk164[52];
    u8 m_unk198;
    u8 m_unk199[7];
    s64 StartupClient(nn_pia_session_KickoutManageJob_KickoutReason a0);
    s64 ClientFinalize();
    s64 ClientStartLeaveMesh();
};
} } }
typedef nn::pia::session::KickoutManageJob::KickoutReason nn_pia_session_KickoutManageJob_KickoutReason;
SIZE_ASSERT(nn_pia_session_KickoutManageJob, 416);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk158, 344);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk15c, 348);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk160, 352);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk164, 356);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk198, 408);
OFFSET_ASSERT(nn_pia_session_KickoutManageJob, m_unk199, 409);
