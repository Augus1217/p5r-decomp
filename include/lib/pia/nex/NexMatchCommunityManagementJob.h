#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexMatchCommunityManagementJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    u8 m_unk60[48];
    s64 m_unk90;
    ~NexMatchCommunityManagementJob();
    static void Trace();
    s64 Cleanup();
    nn_pia_Result BrowseCommunityStartupImpl(nn_pia_session_CommunitySearchCriteria const*a0);
    nn_pia_Result CreateCommunityStartupImpl(nn_pia_session_CreateCommunitySetting const*a0);
    nn_pia_Result JoinCommunityStartupImpl(nn_pia_session_JoinCommunitySetting const*a0);
    nn_pia_Result UpdateCommunityStartupImpl(nn_pia_session_UpdateCommunitySetting const*a0);
    nn_pia_Result DestroyCommunityStartupImpl(unsigned int a0);
    nn_pia_Result LeaveCommunityStartupImpl(unsigned int a0);
    static nn_pia_nex_NexMatchCommunityManagementJob *Create(nn_pia_common_HeapManager*heapManager);
    void *Destroy(void*a0);
    NexMatchCommunityManagementJob();
    s64 FindCommunityByCommunityId();
    s64 FindCommunityByOwner();
    s64 FindCommunityByParticipant();
    s64 FindOfficialCommunity();
    s64 WaitFindCommunityByGatheringId();
    s64 WaitFindCommunityByParticipant();
    s64 WaitFindOfficialCommunity();
    s64 WaitFindCommunityByOwner();
    s64 CreateCommunity();
    s64 WaitCreateCommunity();
    s64 JoinCommunity();
    s64 WaitJoinCommunity();
    s64 UpdateCommunity();
    s64 WaitUpdateCommunity();
    s64 DestroyCommunity();
    s64 WaitSessionReady();
    s64 LeaveCommunity();
    s64 WaitSessionIdle();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexMatchCommunityManagementJob, 152);
OFFSET_ASSERT(nn_pia_nex_NexMatchCommunityManagementJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexMatchCommunityManagementJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexMatchCommunityManagementJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexMatchCommunityManagementJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexMatchCommunityManagementJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexMatchCommunityManagementJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_nex_NexMatchCommunityManagementJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NexMatchCommunityManagementJob, m_unk90, 144);
