#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
/// Size 0x18.
class ListImpl
{
public:
    pead::ListImpl *m_pNext; ///< 0x0
    s64 m_pHead; ///< 0x8
    s32 m_count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    void clear();
    s64 sort(s32 a0, s32 (*a1)(void const*, void const*));
};
}
SIZE_ASSERT(pead::ListImpl, 24);
OFFSET_ASSERT(pead::ListImpl, m_pNext, 0);
OFFSET_ASSERT(pead::ListImpl, m_pHead, 8);
OFFSET_ASSERT(pead::ListImpl, m_count, 16);
OFFSET_ASSERT(pead::ListImpl, m_unk14, 20);
