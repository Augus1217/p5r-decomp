#pragma once

#include "types.h"
#include "forward.h"

struct bulletConvexCreateFunc_tag
{
    s64 pVtbl;
    u8 enabled;
    u8 unk9[7];
    s64 pAlloc;
    s64 pPool;
    s64 info;
};
SIZE_ASSERT(bulletConvexCreateFunc_tag, 40);
OFFSET_ASSERT(bulletConvexCreateFunc_tag, pVtbl, 0);
OFFSET_ASSERT(bulletConvexCreateFunc_tag, enabled, 8);
OFFSET_ASSERT(bulletConvexCreateFunc_tag, unk9, 9);
OFFSET_ASSERT(bulletConvexCreateFunc_tag, pAlloc, 16);
OFFSET_ASSERT(bulletConvexCreateFunc_tag, pPool, 24);
OFFSET_ASSERT(bulletConvexCreateFunc_tag, info, 32);
