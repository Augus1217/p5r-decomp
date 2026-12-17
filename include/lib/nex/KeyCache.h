#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct KeyCache
{
    u8 m_unk0[16];
    s64 m_unk10;
    u8 m_unk18[8];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 RetrieveKey(unsigned long a0, char const*a1, nn_nex_Key*a2);
    s64 RetrieveKey(unsigned long a0, nn_nex_Buffer const&a1, nn_nex_Key*a2);
    s64 AddKey(unsigned long a0, char const*a1, nn_nex_Key const&a2);
    s64 AddKey(unsigned long a0, nn_nex_Buffer const&a1, nn_nex_Key const&a2);
};
} }
SIZE_ASSERT(nn_nex_KeyCache, 64);
OFFSET_ASSERT(nn_nex_KeyCache, m_unk0, 0);
OFFSET_ASSERT(nn_nex_KeyCache, m_unk10, 16);
OFFSET_ASSERT(nn_nex_KeyCache, m_unk18, 24);
OFFSET_ASSERT(nn_nex_KeyCache, m_unk20, 32);
OFFSET_ASSERT(nn_nex_KeyCache, m_unk28, 40);
OFFSET_ASSERT(nn_nex_KeyCache, m_unk30, 48);
OFFSET_ASSERT(nn_nex_KeyCache, m_unk38, 56);
