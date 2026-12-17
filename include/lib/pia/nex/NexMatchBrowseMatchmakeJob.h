#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexMatchBrowseMatchmakeJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[44];
    s64 m_unk90;
    s32 m_unk98;
    u8 m_unk9c[4];
    ~NexMatchBrowseMatchmakeJob();
    static s64 Destroy(nn_pia_session_BrowseMatchmakeJob*a0);
    static void Trace();
    s64 Cleanup();
    nn_pia_Result StartupImpl(nn_pia_session_IMatchmakeSession*a0, nn_pia_session_SessionSearchCriteria const*a1);
    nn_pia_Result StartupImpl(nn_pia_session_IMatchmakeSession*a0, unsigned int a1);
    NexMatchBrowseMatchmakeJob();
    s64 WaitFindSessionByOwner();
    s64 WaitFindSessionByParticipant();
    s64 WaitFindSessionBySessionId();
    s64 BrowseMatchmake();
    s64 WaitBrowseMatchmake();
    s64 WaitRequestSessionInfo();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, 160);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk98, 152);
OFFSET_ASSERT(nn_pia_nex_NexMatchBrowseMatchmakeJob, m_unk9c, 156);

namespace nn { namespace pia { namespace session { 
struct IMatchmakeSession
{
    s64 m_unk0;
};
} } }
SIZE_ASSERT(nn_pia_session_IMatchmakeSession, 8);
OFFSET_ASSERT(nn_pia_session_IMatchmakeSession, m_unk0, 0);
