#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_FindMatchmakeSessionByParticipantParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[15];
    s64 m_unk18;
    s64 m_unk20;
    ~_DDL_FindMatchmakeSessionByParticipantParam();
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_FindMatchmakeSessionByParticipantParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantParam, 40);
OFFSET_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_FindMatchmakeSessionByParticipantParam, m_unk20, 32);
