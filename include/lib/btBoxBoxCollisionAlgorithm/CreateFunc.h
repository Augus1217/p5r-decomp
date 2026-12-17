#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
class bulletCapsuleQuery
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~bulletCapsuleQuery();
    virtual s64 CreateCollisionAlgorithm(s64 a0, s64 a1);
};
SIZE_ASSERT(bulletCapsuleQuery, 16);
OFFSET_ASSERT(bulletCapsuleQuery, m_unk8, 8);
