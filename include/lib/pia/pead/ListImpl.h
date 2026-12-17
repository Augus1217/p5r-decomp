#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct ListImpl
{
    u8 m_unk0[8];
    s64 m_unk8;
    s32 m_unk10;
    u8 m_unk14[4];
    void clear();
    s64 sort(int a0, int (*a1)(void const*, void const*));
};
}
SIZE_ASSERT(pead_ListImpl, 24);
OFFSET_ASSERT(pead_ListImpl, m_unk0, 0);
OFFSET_ASSERT(pead_ListImpl, m_unk8, 8);
OFFSET_ASSERT(pead_ListImpl, m_unk10, 16);
OFFSET_ASSERT(pead_ListImpl, m_unk14, 20);
