#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_UpdateMatchmakeSessionParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[15];
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[16];
    s64 m_unk38;
    s64 m_unk40;
    ~_DDL_UpdateMatchmakeSessionParam();
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_UpdateMatchmakeSessionParam const&a1);
    s64 Destroy();
};
} }
SIZE_ASSERT(nn_nex__DDL_UpdateMatchmakeSessionParam, 72);
OFFSET_ASSERT(nn_nex__DDL_UpdateMatchmakeSessionParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_UpdateMatchmakeSessionParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_UpdateMatchmakeSessionParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_UpdateMatchmakeSessionParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_UpdateMatchmakeSessionParam, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_UpdateMatchmakeSessionParam, m_unk28, 40);
OFFSET_ASSERT(nn_nex__DDL_UpdateMatchmakeSessionParam, m_unk38, 56);
OFFSET_ASSERT(nn_nex__DDL_UpdateMatchmakeSessionParam, m_unk40, 64);

namespace nn { namespace nex { u64 *AssignDwordVector(char*a0, char*a1); } }
