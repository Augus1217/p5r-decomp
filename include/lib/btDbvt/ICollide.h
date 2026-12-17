#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct gameCallbackOwner_tag
{
    s64 pVtbl; ///< 0x0
} gameCallbackOwner;
SIZE_ASSERT(gameCallbackOwner, 8);
OFFSET_ASSERT(gameCallbackOwner, pVtbl, 0);
