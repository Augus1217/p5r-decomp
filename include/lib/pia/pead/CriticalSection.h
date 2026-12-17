#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct CriticalSection
{
    // layout unknown: no IDB struct
    CriticalSection();
    static s64 CriticalSectionOnHeap(pead_IDisposer*a0, pead_Heap*a1);
    ~CriticalSection();
    u64 lock();
    u64 unlock();
};
}
