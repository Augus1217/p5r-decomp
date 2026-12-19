#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/DateTime.h"

namespace nn { namespace nex { 
/// Size 0xD8.
class _DDL_PersistentGathering
{
public:
    s64 m_pVtbl; ///< 0x0
    s8 m_isValid; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_version; ///< 0xC
    s64 m_ownerPid; ///< 0x10
    s64 m_hostPid; ///< 0x18
    s16 m_minParticipants; ///< 0x20
    s16 m_maxParticipants; ///< 0x22
    s32 m_participationPolicy; ///< 0x24
    s32 m_policyArgument; ///< 0x28
    s32 m_createdTime; ///< 0x2C
    s32 m_updatedTime; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s64 m_description; ///< 0x38
    s8 m_descriptionBuf; ///< 0x40
    u8 m_unk41[15]; ///< 0x41
    char *m_pDescription; ///< 0x50
    s64 m_descriptionCap; ///< 0x58
    u8 m_isOpen; ///< 0x60
    u8 m_unk61[3]; ///< 0x61
    s32 m_gatheringId; ///< 0x64
    s64 m_applicationData; ///< 0x68
    s8 m_applicationDataBuf; ///< 0x70
    u8 m_unk71[15]; ///< 0x71
    char *m_pApplicationData; ///< 0x80
    s64 m_applicationDataCap; ///< 0x88
    s64 m_pIds; ///< 0x90
    s64 m_pIdsEnd; ///< 0x98
    s64 m_pIdsCapEnd; ///< 0xA0
    s64 m_pBlob; ///< 0xA8
    s64 m_pBlobEnd; ///< 0xB0
    s64 m_pBlobCapEnd; ///< 0xB8
    nn::nex::DateTime field_c0; ///< 0xC0
    nn::nex::DateTime field_c8; ///< 0xC8
    s32 m_flags; ///< 0xD0
    s32 m_state; ///< 0xD4

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_PersistentGathering const&a1);
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_PersistentGathering *a1);
    s64 Clone() const;
    nn::nex::String GetGatheringType() const;
    s64 IsA(nn::nex::String const&a0) const;
    s64 IsAKindOf(nn::nex::String const&a0) const;
    s64 StreamIn(nn::nex::Message *a0) const;
    s64 StreamOut(nn::nex::Message *a0);
    ~_DDL_PersistentGathering();
    _DDL_PersistentGathering(nn::nex::_DDL_PersistentGathering const&a0);
};
} }
SIZE_ASSERT(nn::nex::_DDL_PersistentGathering, 216);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_isValid, 8);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_version, 12);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_ownerPid, 16);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_hostPid, 24);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_minParticipants, 32);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_maxParticipants, 34);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_participationPolicy, 36);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_policyArgument, 40);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_createdTime, 44);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_updatedTime, 48);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_unk34, 52);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_description, 56);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_descriptionBuf, 64);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_unk41, 65);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_pDescription, 80);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_descriptionCap, 88);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_isOpen, 96);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_unk61, 97);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_gatheringId, 100);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_applicationData, 104);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_applicationDataBuf, 112);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_unk71, 113);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_pApplicationData, 128);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_applicationDataCap, 136);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_pIds, 144);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_pIdsEnd, 152);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_pIdsCapEnd, 160);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_pBlob, 168);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_pBlobEnd, 176);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_pBlobCapEnd, 184);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, field_c0, 192);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, field_c8, 200);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_flags, 208);
OFFSET_ASSERT(nn::nex::_DDL_PersistentGathering, m_state, 212);
