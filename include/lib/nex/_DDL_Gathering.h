#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x38.
class _DDL_Gathering
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_isPublic; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_gatheringId; ///< 0xC
    s64 m_ownerPid; ///< 0x10
    s64 m_hostPid; ///< 0x18
    u16 m_minimumParticipants; ///< 0x20
    u16 m_maximumParticipants; ///< 0x22
    s32 m_participationPolicy; ///< 0x24
    s32 m_policyArgument; ///< 0x28
    s32 m_flags; ///< 0x2C
    s32 m_state; ///< 0x30
    u8 m_unk34[4]; ///< 0x34

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_Gathering const&a1);
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_Gathering *a1);
    s64 IsAKindOf(nn::nex::String const&a0) const;
    void operator=(nn::nex::_DDL_Gathering const&a0);
    s64 Clone() const;
    nn::nex::String GetGatheringType() const;
    s64 IsA(nn::nex::String const&a0) const;
    s64 StreamIn(nn::nex::Message *a0) const;
    s64 StreamOut(nn::nex::Message *a0);
    ~_DDL_Gathering();
};
} }
SIZE_ASSERT(nn::nex::_DDL_Gathering, 56);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_isPublic, 8);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_gatheringId, 12);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_ownerPid, 16);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_hostPid, 24);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_minimumParticipants, 32);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_maximumParticipants, 34);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_participationPolicy, 36);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_policyArgument, 40);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_flags, 44);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_state, 48);
OFFSET_ASSERT(nn::nex::_DDL_Gathering, m_unk34, 52);
