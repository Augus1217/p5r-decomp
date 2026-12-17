#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_MatchmakeParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    u8 m_unk18[8];
    s64 m_unk20;
    ~_DDL_MatchmakeParam();
    void operator=(nn_nex__DDL_MatchmakeParam const&a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_MatchmakeParam const&a1);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_MatchmakeParam*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_MatchmakeParam, 40);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeParam, m_unk20, 32);
