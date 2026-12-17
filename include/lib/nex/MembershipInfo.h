#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MembershipInfo
{
    u8 m_unk0;
    u8 m_unk1[7];
    s64 m_unk8;
    s32 m_unk10;
    u8 m_unk14[4];
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    u8 m_unk30;
    u8 m_unk31[7];
    MembershipInfo();
    s64 ParseFromTicket(nn_nex_Ticket const&a0, unsigned int a1);
};
} }
SIZE_ASSERT(nn_nex_MembershipInfo, 56);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk1, 1);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk10, 16);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk14, 20);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk18, 24);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk20, 32);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk28, 40);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk30, 48);
OFFSET_ASSERT(nn_nex_MembershipInfo, m_unk31, 49);
