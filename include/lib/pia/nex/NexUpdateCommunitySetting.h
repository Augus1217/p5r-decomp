#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexUpdateCommunitySetting
{
    u8 m_unk0[552];
    s32 m_unk228;
    u8 m_unk22c[4];
    s64 GetCommunityId() const;
    s64 GetMinParticipantNum() const;
    s64 GetMaxParticipantNum() const;
    s64 GetAttribute(unsigned int a0) const;
    s64 GetCommunityUserPassword() const;
    s64 IsSetCommunityUserPassword() const;
    s64 GetDescription() const;
    s64 CopyApplicationDataToVector(void*a0) const;
    static s64 IsSupported();
    s64 GetParticipaitonStartDate() const;
    s64 GetParticipaitonEndDate() const;
};
} } }
SIZE_ASSERT(nn_pia_nex_NexUpdateCommunitySetting, 560);
OFFSET_ASSERT(nn_pia_nex_NexUpdateCommunitySetting, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexUpdateCommunitySetting, m_unk228, 552);
OFFSET_ASSERT(nn_pia_nex_NexUpdateCommunitySetting, m_unk22c, 556);
