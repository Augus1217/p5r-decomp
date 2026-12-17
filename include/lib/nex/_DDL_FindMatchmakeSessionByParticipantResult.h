#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_FindMatchmakeSessionByParticipantResult
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    ~_DDL_FindMatchmakeSessionByParticipantResult();
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_FindMatchmakeSessionByParticipantResult*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantResult, 24);
OFFSET_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantResult, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantResult, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantResult, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantResult, m_unk10, 16);
