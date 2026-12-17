#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct DateTime
{
    // layout unknown: no IDB struct
    ~DateTime();
};
} } }

namespace nn { namespace pia { namespace nex { 
struct NexCommunityInfo
{
    s64 m_unk0;
    s32 m_unk8;
    u16 m_unkc;
    u8 m_unke[26];
    s32 m_unk28;
    u16 m_unk2c;
    u8 m_unk2e[2];
    s64 m_unk30;
    s32 m_unk38;
    u8 m_unk3c[24];
    u8 pad_54[4];
    s64 m_unk54;
    u8 m_unk5c[12];
    u8 m_unk68;
    u8 m_unk69[1543];
    s32 m_unk670;
    u8 m_unk674[12];
    u16 m_unk680;
    u8 pad_686[2];
    s32 m_unk682;
    u16 m_unk686;
    u8 m_unk688[8];
    u16 m_unk690;
    s32 m_unk692;
    u16 m_unk696;
    u8 pad_69e[2];
    ~NexCommunityInfo();
    s64 GetCommunityId() const;
    s64 IsOfficialCommunity() const;
    s64 IsRestrictedByPassword() const;
    s64 GetParticipationStartDate();
    s64 GetParticipationEndDate();
    s64 GetRelatedSessionCount() const;
    nn_pia_Result GetAttribute(unsigned char a0, unsigned int*a1) const;
    s64 GetOwnerPrincipalId() const;
    s64 GetCurrentParticipantNum() const;
    s64 GetMaxParticipantNum() const;
    s64 GetMinParticipantNum() const;
    s64 GetDescription() const;
    nn_pia_Result GetApplicationData(void*a0, unsigned int a1);
    nn_pia_Result GetApplicationDataSize(unsigned int*a0);
    s64 Clear();
    void GetDefaultPorts(long a0, unsigned short*a1, unsigned short*a2);
    NexCommunityInfo();
    void SetCommunityId(unsigned int a0);
    void SetOfficialCommunity(bool a0);
    void SetRestrictedByPassword(bool a0);
    void SetParticipationStartTime(nn_pia_common_DateTime const&a0);
    void SetParticipationEndTime(nn_pia_common_DateTime const&a0);
    void SetRelatedSessionCount(unsigned int a0);
    void SetAttribute(unsigned char a0, unsigned int a1);
    void SetOwnerPrincipalId(unsigned long a0);
    void SetCurrentParticipantNum(unsigned short a0);
    void SetMaxParticipantNum(unsigned short a0);
    void SetMinParticipantNum(unsigned short a0);
    static s64 SetDescription(nn_pia_common_String*a0, nn_pia_common_String*a1);
    s64 SetApplicationData(void const*a0, unsigned int a1);
};
} } }
SIZE_ASSERT(nn_pia_nex_NexCommunityInfo, 1696);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unkc, 12);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unke, 14);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk28, 40);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk2c, 44);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk2e, 46);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk3c, 60);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk54, 88);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk5c, 96);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk68, 108);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk69, 109);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk670, 1652);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk674, 1656);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk680, 1668);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk682, 1672);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk686, 1676);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk688, 1678);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk690, 1686);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk692, 1688);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfo, m_unk696, 1692);

extern "C" {
void j__ZN2nn3pia4mesh13CreateMeshJobD1Ev(nn_pia_mesh_CreateMeshJob *a0);
}
