#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
class bulletNeedleSweep
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~bulletNeedleSweep();
    virtual s64 CreateCollisionAlgorithm(s64 a0, s64 a1);
};
SIZE_ASSERT(bulletNeedleSweep, 16);
OFFSET_ASSERT(bulletNeedleSweep, m_unk8, 8);
