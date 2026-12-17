#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0xA0.
class NexMatchBrowseMatchmakeJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s32 m_asyncContext; ///< 0x60
    u8 m_unk64[44]; ///< 0x64
    s64 m_pMatchmakeSession; ///< 0x90
    s32 m_result; ///< 0x98
    u8 m_unk9c[4]; ///< 0x9C

    NexMatchBrowseMatchmakeJob();
    ~NexMatchBrowseMatchmakeJob();
    static s64 Destroy(nn::pia::session::BrowseMatchmakeJob *a0);
    nn::pia::Result StartupImpl(nn::pia::session::IMatchmakeSession *a0, nn::pia::session::SessionSearchCriteria const*a1);
    s64 WaitFindSessionByOwner();
    s64 WaitFindSessionByParticipant();
    s64 WaitFindSessionBySessionId();
    s64 BrowseMatchmake();
    s64 WaitBrowseMatchmake();
    nn::pia::Result StartupImpl(nn::pia::session::IMatchmakeSession *a0, unsigned int a1);
    s64 WaitRequestSessionInfo();
    s64 Cleanup();
    static void Trace();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, 160);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_pMatchmakeSession, 144);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_result, 152);
OFFSET_ASSERT(nn::pia::nex::NexMatchBrowseMatchmakeJob, m_unk9c, 156);

namespace nn { namespace pia { namespace session { 
/// Size 0x8.
struct IMatchmakeSession
{
    s64 m_pVtbl; ///< 0x0
};
} } }
SIZE_ASSERT(nn::pia::session::IMatchmakeSession, 8);
OFFSET_ASSERT(nn::pia::session::IMatchmakeSession, m_pVtbl, 0);
