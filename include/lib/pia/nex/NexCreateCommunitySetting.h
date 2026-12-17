#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x680.
class NexCreateCommunitySetting
{
public:
    u8 m_unk0[1656]; ///< 0x0
    s32 m_bufferSize; ///< 0x678
    u8 m_unk67c[3]; ///< 0x67C
    s8 m_flags; ///< 0x67F

    static nn::pia::Result SetParticipaitonStartDate(unsigned int *a0, unsigned char *a1, unsigned int a2, int a3);
    s64 GetParticipaitonStartDate() const;
    s64 GetParticipaitonEndDate() const;
    s64 GetAttribute(unsigned int a0) const;
    s64 IsSetAttribute(unsigned int a0) const;
    s64 GetDescription() const;
    s64 GetCommunityUserPassword() const;
    s64 CopyApplicationDataToVector(void *a0) const;
};
} } }
SIZE_ASSERT(nn::pia::nex::NexCreateCommunitySetting, 1664);
OFFSET_ASSERT(nn::pia::nex::NexCreateCommunitySetting, m_unk0, 0);
OFFSET_ASSERT(nn::pia::nex::NexCreateCommunitySetting, m_bufferSize, 1656);
OFFSET_ASSERT(nn::pia::nex::NexCreateCommunitySetting, m_unk67c, 1660);
OFFSET_ASSERT(nn::pia::nex::NexCreateCommunitySetting, m_flags, 1663);
