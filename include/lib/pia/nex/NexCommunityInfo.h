#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class DateTime
{
public:
    // layout unknown: no IDB struct
    ~DateTime();
};
} } }

namespace nn { namespace pia { namespace nex { 
/// Size 0x6A0.
class NexCommunityInfo
{
public:
    s64 m_vptr; ///< 0x0
    s32 m_communityId; ///< 0x8
    u16 m_flags; ///< 0xC
    u8 m_unke[2]; ///< 0xE
    s32 m_participantIds[6]; ///< 0x10
    s32 m_status; ///< 0x28
    u16 m_portNumber; ///< 0x2C
    u8 m_unk2e[2]; ///< 0x2E
    s64 m_gatheringId; ///< 0x30
    s32 m_packedLimits; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s64 m_pBuffer; ///< 0x40
    s64 m_pExtra; ///< 0x48
    u8 m_unk50[4]; ///< 0x50
    u8 pad_54[4]; ///< 0x54
    s64 m_ownerId; ///< 0x58
    s64 m_pExtraBuffer; ///< 0x60
    u8 m_extraBuf[4]; ///< 0x68
    u8 m_unk68; ///< 0x6C
    u8 m_unk69[1539]; ///< 0x6D
    s32 m_participantNum; ///< 0x670
    s32 m_unk670; ///< 0x674
    s64 m_pList; ///< 0x678
    s16 m_connPort; ///< 0x680
    s8 m_connType; ///< 0x682
    s8 m_connSubtype; ///< 0x683
    u16 m_connectFlags; ///< 0x684
    u8 pad_686[2]; ///< 0x686
    s32 m_hostAddress; ///< 0x688
    u16 m_unk686; ///< 0x68C
    u8 m_unk688[2]; ///< 0x68E
    s16 m_relayPort; ///< 0x690
    s8 m_relayType; ///< 0x692
    s8 m_relaySubtype; ///< 0x693
    s8 m_relayFlags; ///< 0x694
    s8 m_relayMark; ///< 0x695
    u16 m_hostPort; ///< 0x696
    s32 m_unk692; ///< 0x698
    u16 m_unk696; ///< 0x69C

    void GetDefaultPorts(s64 a0, u16 *a1, u16 *a2);
    NexCommunityInfo();
    ~NexCommunityInfo();
    s64 Clear();
    s64 GetCommunityId() const;
    void SetCommunityId(u32 a0);
    s64 IsOfficialCommunity() const;
    void SetOfficialCommunity(bool a0);
    s64 IsRestrictedByPassword() const;
    void SetRestrictedByPassword(bool a0);
    s64 GetParticipationStartDate();
    void SetParticipationStartTime(nn::pia::common::DateTime const&a0);
    s64 GetParticipationEndDate();
    void SetParticipationEndTime(nn::pia::common::DateTime const&a0);
    s64 GetRelatedSessionCount() const;
    void SetRelatedSessionCount(u32 a0);
    nn::pia::Result GetAttribute(u8 a0, u32 *a1) const;
    void SetAttribute(u8 a0, u32 a1);
    s64 GetOwnerPrincipalId() const;
    void SetOwnerPrincipalId(u64 a0);
    s64 GetCurrentParticipantNum() const;
    void SetCurrentParticipantNum(u16 a0);
    s64 GetMaxParticipantNum() const;
    void SetMaxParticipantNum(u16 a0);
    s64 GetMinParticipantNum() const;
    void SetMinParticipantNum(u16 a0);
    s64 GetDescription() const;
    static s64 SetDescription(nn::pia::common::String *a0, nn::pia::common::String *a1);
    nn::pia::Result GetApplicationData(void *a0, u32 a1);
    nn::pia::Result GetApplicationDataSize(u32 *a0);
    s64 SetApplicationData(void const*a0, u32 a1);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexCommunityInfo, 1696);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_communityId, 8);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_flags, 12);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unke, 14);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_participantIds, 16);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_status, 40);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_portNumber, 44);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk2e, 46);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_gatheringId, 48);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_packedLimits, 56);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk3c, 60);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_pBuffer, 64);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_pExtra, 72);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk50, 80);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_ownerId, 88);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_pExtraBuffer, 96);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_extraBuf, 104);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk68, 108);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk69, 109);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_participantNum, 1648);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk670, 1652);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_pList, 1656);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_connPort, 1664);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_connType, 1666);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_connSubtype, 1667);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_connectFlags, 1668);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_hostAddress, 1672);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk686, 1676);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk688, 1678);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_relayPort, 1680);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_relayType, 1682);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_relaySubtype, 1683);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_relayFlags, 1684);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_relayMark, 1685);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_hostPort, 1686);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk692, 1688);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfo, m_unk696, 1692);

extern "C" {
void j__ZN2nn3pia4mesh13CreateMeshJobD1Ev(nn::pia::mesh::CreateMeshJob *a0);
}
