#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
class bulletRayQuery
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~bulletRayQuery();
    virtual s64 CreateCollisionAlgorithm(s64 a0, s64 a1);
};
SIZE_ASSERT(bulletRayQuery, 16);
OFFSET_ASSERT(bulletRayQuery, m_unk8, 8);
