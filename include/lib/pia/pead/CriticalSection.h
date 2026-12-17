#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
class CriticalSection
{
public:
    // layout unknown: no IDB struct
    CriticalSection();
    static s64 CriticalSectionOnHeap(pead::IDisposer *a0, pead::Heap *a1);
    ~CriticalSection();
    u64 lock();
    u64 unlock();
};
}
