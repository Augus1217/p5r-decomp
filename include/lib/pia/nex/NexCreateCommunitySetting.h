#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexCreateCommunitySetting
{
    u8 m_unk0[1656];
    s32 m_unk678;
    u8 m_unk67c[4];
    static nn_pia_Result SetParticipaitonStartDate(unsigned int*a0, unsigned char*a1, unsigned int a2, int a3);
    s64 GetParticipaitonStartDate() const;
    s64 GetParticipaitonEndDate() const;
    s64 GetAttribute(unsigned int a0) const;
    s64 IsSetAttribute(unsigned int a0) const;
    s64 GetDescription() const;
    s64 GetCommunityUserPassword() const;
    s64 CopyApplicationDataToVector(void*a0) const;
};
} } }
SIZE_ASSERT(nn_pia_nex_NexCreateCommunitySetting, 1664);
OFFSET_ASSERT(nn_pia_nex_NexCreateCommunitySetting, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexCreateCommunitySetting, m_unk678, 1656);
OFFSET_ASSERT(nn_pia_nex_NexCreateCommunitySetting, m_unk67c, 1660);
