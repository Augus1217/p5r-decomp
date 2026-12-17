#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class bulletBoxQuery
{
public:
    u8 m_Flags; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_Group; ///< 0xC
    s32 m_Mask; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual ~bulletBoxQuery();
    virtual s64 CreateCollisionAlgorithm(s64 a0, s64 a1);
};
SIZE_ASSERT(bulletBoxQuery, 24);
OFFSET_ASSERT(bulletBoxQuery, m_Flags, 8);
OFFSET_ASSERT(bulletBoxQuery, m_unk9, 9);
OFFSET_ASSERT(bulletBoxQuery, m_Group, 12);
OFFSET_ASSERT(bulletBoxQuery, m_Mask, 16);
OFFSET_ASSERT(bulletBoxQuery, m_unk14, 20);
