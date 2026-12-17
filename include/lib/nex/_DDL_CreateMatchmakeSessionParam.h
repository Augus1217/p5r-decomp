#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_CreateMatchmakeSessionParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[351];
    s64 m_unk168;
    s64 m_unk170;
    ~_DDL_CreateMatchmakeSessionParam();
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_CreateMatchmakeSessionParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_CreateMatchmakeSessionParam, 376);
OFFSET_ASSERT(nn_nex__DDL_CreateMatchmakeSessionParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_CreateMatchmakeSessionParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_CreateMatchmakeSessionParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_CreateMatchmakeSessionParam, m_unk168, 360);
OFFSET_ASSERT(nn_nex__DDL_CreateMatchmakeSessionParam, m_unk170, 368);
