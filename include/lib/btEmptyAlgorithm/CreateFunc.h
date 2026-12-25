#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
class btCollisionAlgorithmCreateFunc
{
public:
    bool m_swapped; ///< 0x8
    u8 unk9[7]; ///< 0x9

    virtual ~btCollisionAlgorithmCreateFunc();
    virtual u64 *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
};
SIZE_ASSERT(btCollisionAlgorithmCreateFunc, 16);
OFFSET_ASSERT(btCollisionAlgorithmCreateFunc, m_swapped, 8);
OFFSET_ASSERT(btCollisionAlgorithmCreateFunc, unk9, 9);
