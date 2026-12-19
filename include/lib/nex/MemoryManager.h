#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class MemoryManager
{
public:
    // layout unknown: no IDB struct
    static u64 Allocate(u64 a0);
    static void Free(void *a0);
    s64 AllocateThreadSafe(u64 a0);
    s64 FreeThreadSafe(void *a0);
};
} }
