#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct Random
{
    s32 m_unk0;
    s32 m_unk4;
    s32 m_unk8;
    s32 m_unkc;
    void init();
    void init(unsigned int a0);
    u64 getU32();
    s64 getU64();
};
}
SIZE_ASSERT(pead_Random, 16);
OFFSET_ASSERT(pead_Random, m_unk0, 0);
OFFSET_ASSERT(pead_Random, m_unk4, 4);
OFFSET_ASSERT(pead_Random, m_unk8, 8);
OFFSET_ASSERT(pead_Random, m_unkc, 12);
