#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Pacer
{
    u8 m_unk0[48];
    s64 m_unk30;
    s32 m_unk38;
    u8 m_unk3c[4];
    u8 m_unk40;
    u8 m_unk41[7];
    ~Pacer();
    s64 Pace();
};
} }
SIZE_ASSERT(nn_nex_Pacer, 72);
OFFSET_ASSERT(nn_nex_Pacer, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Pacer, m_unk30, 48);
OFFSET_ASSERT(nn_nex_Pacer, m_unk38, 56);
OFFSET_ASSERT(nn_nex_Pacer, m_unk3c, 60);
OFFSET_ASSERT(nn_nex_Pacer, m_unk40, 64);
OFFSET_ASSERT(nn_nex_Pacer, m_unk41, 65);
