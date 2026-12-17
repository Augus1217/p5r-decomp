#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
class bulletAlgorithmCreator
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~bulletAlgorithmCreator();
    virtual s64 CreateCollisionAlgorithm(s64 a0, s64 a1);
};
SIZE_ASSERT(bulletAlgorithmCreator, 16);
OFFSET_ASSERT(bulletAlgorithmCreator, m_unk8, 8);
