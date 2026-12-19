#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/DateTime.h"

namespace nn { namespace nex { 
/// Size 0xD8.
class PersistentGathering
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    s32 m_communityId; ///< 0xC
    s64 m_ownerPrincipalId; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    u16 m_minParticipantNum; ///< 0x20
    u16 m_maxParticipantNum; ///< 0x22
    u8 m_unk24[8]; ///< 0x24
    s32 m_flags; ///< 0x2C
    u8 m_unk30[32]; ///< 0x30
    s64 m_pName; ///< 0x50
    u8 m_unk58[8]; ///< 0x58
    s8 m_isActive; ///< 0x60
    u8 m_unk61[3]; ///< 0x61
    s32 m_resultCode; ///< 0x64
    s64 m_comment; ///< 0x68
    s8 m_isDirty; ///< 0x70
    u8 m_unk71[15]; ///< 0x71
    s64 m_pDirtyFlag; ///< 0x80
    s64 m_capacity; ///< 0x88
    void *m_pIds; ///< 0x90
    s64 m_pIdsEnd; ///< 0x98
    s64 m_pIdsCap; ///< 0xA0
    s64 m_pBuffer; ///< 0xA8
    s64 m_pBufferEnd; ///< 0xB0
    s64 m_pBufferCap; ///< 0xB8
    nn::nex::DateTime m_createdTime; ///< 0xC0
    nn::nex::DateTime m_updatedTime; ///< 0xC8
    s32 m_relatedSessionCount; ///< 0xD0
    s32 m_currentParticipantNum; ///< 0xD4

    PersistentGathering();
    void Reset();
    s64 SetPersistentGatheringType(nn::nex::PersistentGatheringType::PersistentGatheringType a0);
    s32 GetPersistentGatheringType() const;
    void SetAttribute(u32 a0, u32 a1);
    s32 GetAttribute(u32 a0) const;
    ~PersistentGathering();
};
} }
SIZE_ASSERT(nn::nex::PersistentGathering, 216);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_vptr, 0);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_unk8, 8);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_communityId, 12);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_ownerPrincipalId, 16);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_unk18, 24);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_minParticipantNum, 32);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_maxParticipantNum, 34);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_unk24, 36);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_flags, 44);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_unk30, 48);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_pName, 80);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_unk58, 88);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_isActive, 96);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_unk61, 97);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_resultCode, 100);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_comment, 104);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_isDirty, 112);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_unk71, 113);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_pDirtyFlag, 128);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_capacity, 136);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_pIds, 144);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_pIdsEnd, 152);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_pIdsCap, 160);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_pBuffer, 168);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_pBufferEnd, 176);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_pBufferCap, 184);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_createdTime, 192);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_updatedTime, 200);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_relatedSessionCount, 208);
OFFSET_ASSERT(nn::nex::PersistentGathering, m_currentParticipantNum, 212);
