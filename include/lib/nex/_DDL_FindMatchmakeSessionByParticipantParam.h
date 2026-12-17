#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x28.
class _DDL_FindMatchmakeSessionByParticipantParam
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_mode; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_blockListHead; ///< 0x10
    s64 m_pBlockList; ///< 0x18
    s64 m_pOwner; ///< 0x20

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_FindMatchmakeSessionByParticipantParam const&a1);
    ~_DDL_FindMatchmakeSessionByParticipantParam();
};
} }
SIZE_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantParam, 40);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantParam, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantParam, m_mode, 8);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantParam, m_blockListHead, 16);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantParam, m_pBlockList, 24);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantParam, m_pOwner, 32);
