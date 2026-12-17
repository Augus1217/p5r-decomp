#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct LeaveMeshJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[4];
    s64 m_unk68;
    u8 m_unk70[8];
    s32 m_unk78;
    u8 m_unk7c[4];
    s64 RegisterExtraCallback(nn_pia_common_AsyncContext*a0);
    s64 Startup(nn_pia_common_CallContext*a0);
    s64 SendLeaveRequest();
    s64 WaitLeaveResponse();
    s64 StartDisconnectStations();
    s64 Finish();
    static s64 SignalContexts(unsigned long a0);
};
} } }
SIZE_ASSERT(nn_pia_session_LeaveMeshJob, 128);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk70, 112);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk78, 120);
OFFSET_ASSERT(nn_pia_session_LeaveMeshJob, m_unk7c, 124);
