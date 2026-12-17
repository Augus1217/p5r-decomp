#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x38.
class MembershipInfo
{
public:
    u8 m_isActive; ///< 0x0
    u8 m_unk1[7]; ///< 0x1
    s64 m_principalId; ///< 0x8
    s32 m_status; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_name; ///< 0x18
    s64 m_membershipFlags; ///< 0x20
    s64 m_groupId; ///< 0x28
    u8 m_isMember; ///< 0x30
    u8 m_unk31[7]; ///< 0x31

    MembershipInfo();
    s64 ParseFromTicket(nn::nex::Ticket const&a0, unsigned int a1);
};
} }
SIZE_ASSERT(nn::nex::MembershipInfo, 56);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_isActive, 0);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_unk1, 1);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_principalId, 8);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_status, 16);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_unk14, 20);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_name, 24);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_membershipFlags, 32);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_groupId, 40);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_isMember, 48);
OFFSET_ASSERT(nn::nex::MembershipInfo, m_unk31, 49);
