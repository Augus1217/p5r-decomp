#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x230.
class NexUpdateCommunitySetting
{
public:
    u8 m_unk0[552]; ///< 0x0
    s32 m_entryCount; ///< 0x228
    u8 m_unk22c[3]; ///< 0x22C
    s8 m_isChanged; ///< 0x22F

    s64 GetCommunityId() const;
    s64 GetMinParticipantNum() const;
    s64 GetMaxParticipantNum() const;
    s64 GetAttribute(unsigned int a0) const;
    s64 GetCommunityUserPassword() const;
    s64 IsSetCommunityUserPassword() const;
    s64 GetDescription() const;
    s64 CopyApplicationDataToVector(void *a0) const;
    static s64 IsSupported();
    s64 GetParticipaitonStartDate() const;
    s64 GetParticipaitonEndDate() const;
};
} } }
SIZE_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, 560);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_unk0, 0);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_entryCount, 552);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_unk22c, 556);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_isChanged, 559);
