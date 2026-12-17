#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
class bulletAabbQuery
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~bulletAabbQuery();
    virtual u64 *CreateCollisionAlgorithm();
};
SIZE_ASSERT(bulletAabbQuery, 16);
OFFSET_ASSERT(bulletAabbQuery, m_unk8, 8);
