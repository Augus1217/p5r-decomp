#pragma once

#include "types.h"
#include "forward.h"

struct gameCallbackOwner_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(gameCallbackOwner_tag, 8);
OFFSET_ASSERT(gameCallbackOwner_tag, pVtbl, 0);
