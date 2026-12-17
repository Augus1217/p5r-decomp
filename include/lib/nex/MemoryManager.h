#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MemoryManager
{
    // layout unknown: no IDB struct
    static u64 Allocate(unsigned long a0);
    static void Free(void*a0);
    s64 AllocateThreadSafe(unsigned long a0);
    s64 FreeThreadSafe(void*a0);
};
} }
