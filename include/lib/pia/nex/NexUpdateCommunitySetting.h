#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x230.
class NexUpdateCommunitySetting
{
public:
    u8 m_unk0[8]; ///< 0x0
    u32 m_updateFlags; ///< 0x8
    u16 m_minCapacity; ///< 0xC
    u16 m_maxCapacity; ///< 0xE
    u32 m_memberDataTable[134]; ///< 0x10
    s32 m_entryCount; ///< 0x228
    u8 m_unk22c[3]; ///< 0x22C
    s8 m_isChanged; ///< 0x22F

    s32 GetCommunityId() const;
    s32 GetMinParticipantNum() const;
    s32 GetMaxParticipantNum() const;
    s32 GetAttribute(u32 a0) const;
    s64 GetCommunityUserPassword() const;
    s32 IsSetCommunityUserPassword() const;
    s64 GetDescription() const;
    s64 CopyApplicationDataToVector(void *a0) const;
    static s32 IsSupported();
    s64 GetParticipaitonStartDate() const;
    s64 GetParticipaitonEndDate() const;
};
} } }
SIZE_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, 560);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_unk0, 0);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_updateFlags, 8);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_minCapacity, 12);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_maxCapacity, 14);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_memberDataTable, 16);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_entryCount, 552);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_unk22c, 556);
OFFSET_ASSERT(nn::pia::nex::NexUpdateCommunitySetting, m_isChanged, 559);
