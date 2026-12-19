#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/nex/NexMatchmakeSession.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x98.
class NexMatchCommunityManagementJob
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pCallbackData; ///< 0x8
    s64 m_pSession; ///< 0x10
    s8 m_isInitialized; ///< 0x18
    u8 m_unk19[23]; ///< 0x19
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    nn::pia::common::AsyncContext m_asyncContext; ///< 0x60
    u8 m_unk88[8]; ///< 0x88
    s64 m_pMatchmakeSession; ///< 0x90

    static nn::pia::nex::NexMatchCommunityManagementJob *Create(nn::pia::common::HeapManager *heapManager);
    void *Destroy(void *a0);
    NexMatchCommunityManagementJob();
    ~NexMatchCommunityManagementJob();
    nn::pia::Result BrowseCommunityStartupImpl(nn::pia::session::CommunitySearchCriteria const*a0);
    s64 FindCommunityByCommunityId();
    s64 FindCommunityByOwner();
    s64 FindCommunityByParticipant();
    s64 FindOfficialCommunity();
    s64 WaitFindCommunityByGatheringId();
    s64 WaitFindCommunityByParticipant();
    s64 WaitFindOfficialCommunity();
    s64 WaitFindCommunityByOwner();
    nn::pia::Result CreateCommunityStartupImpl(nn::pia::session::CreateCommunitySetting const*a0);
    s64 CreateCommunity();
    s64 WaitCreateCommunity();
    nn::pia::Result JoinCommunityStartupImpl(nn::pia::session::JoinCommunitySetting const*a0);
    s64 JoinCommunity();
    s64 WaitJoinCommunity();
    nn::pia::Result UpdateCommunityStartupImpl(nn::pia::session::UpdateCommunitySetting const*a0);
    s64 UpdateCommunity();
    s64 WaitUpdateCommunity();
    nn::pia::Result DestroyCommunityStartupImpl(u32 a0);
    s64 DestroyCommunity();
    s64 WaitSessionReady();
    nn::pia::Result LeaveCommunityStartupImpl(u32 a0);
    s64 LeaveCommunity();
    s64 WaitSessionIdle();
    s64 Cleanup();
    static void Trace();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, 152);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_pCallbackData, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_pSession, 16);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_isInitialized, 24);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_unk19, 25);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_unk88, 136);
OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, m_pMatchmakeSession, 144);
