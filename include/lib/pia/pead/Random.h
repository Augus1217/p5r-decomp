#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
/// Size 0x10.
class Random
{
public:
    s32 m_x; ///< 0x0
    s32 m_y; ///< 0x4
    s32 m_z; ///< 0x8
    s32 m_w; ///< 0xC

    void init();
    void init(unsigned int a0);
    u64 getU32();
    s64 getU64();
};
}
SIZE_ASSERT(pead::Random, 16);
OFFSET_ASSERT(pead::Random, m_x, 0);
OFFSET_ASSERT(pead::Random, m_y, 4);
OFFSET_ASSERT(pead::Random, m_z, 8);
OFFSET_ASSERT(pead::Random, m_w, 12);
