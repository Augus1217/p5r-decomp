#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
class FindContainHeapCache
{
public:
    // layout unknown: no IDB struct
    FindContainHeapCache();
};
}

namespace pead { 
class HeapMgr
{
public:
    // layout unknown: no IDB struct
    ~HeapMgr();
    s64 CreateRootHeap(long a0, long a1, long a2, bool a3);
    static void destroy();
    s64 findContainHeap(void const*a0) const;
    s64 removeFromFindContainHeapCache_(pead::Heap *a0);
    s64 getCurrentHeap() const;
    HeapMgr();
    pead::HeapMgr *SetupHeapList(int numHeaps, pead::Heap **ppHeaps);
};
}
