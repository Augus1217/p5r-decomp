#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct bulletConvexCreateFunc_tag
{
    s64 pVtbl; ///< 0x0
    u8 enabled; ///< 0x8
    u8 unk9[7]; ///< 0x9
    s64 pAlloc; ///< 0x10
    s64 pPool; ///< 0x18
    s64 info; ///< 0x20
} bulletConvexCreateFunc;
SIZE_ASSERT(bulletConvexCreateFunc, 40);
OFFSET_ASSERT(bulletConvexCreateFunc, pVtbl, 0);
OFFSET_ASSERT(bulletConvexCreateFunc, enabled, 8);
OFFSET_ASSERT(bulletConvexCreateFunc, unk9, 9);
OFFSET_ASSERT(bulletConvexCreateFunc, pAlloc, 16);
OFFSET_ASSERT(bulletConvexCreateFunc, pPool, 24);
OFFSET_ASSERT(bulletConvexCreateFunc, info, 32);
