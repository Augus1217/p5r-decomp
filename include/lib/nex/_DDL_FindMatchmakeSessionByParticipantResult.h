#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class _DDL_FindMatchmakeSessionByParticipantResult
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_isFound; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_sessionId; ///< 0x10

    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_FindMatchmakeSessionByParticipantResult *a1);
    ~_DDL_FindMatchmakeSessionByParticipantResult();
};
} }
SIZE_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantResult, 24);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantResult, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantResult, m_isFound, 8);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantResult, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_FindMatchmakeSessionByParticipantResult, m_sessionId, 16);
