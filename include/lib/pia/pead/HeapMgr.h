#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct FindContainHeapCache
{
    // layout unknown: no IDB struct
    FindContainHeapCache();
};
}

namespace pead { 
struct HeapMgr
{
    // layout unknown: no IDB struct
    ~HeapMgr();
    s64 CreateRootHeap(long a0, long a1, long a2, bool a3);
    s64 destroy();
    s64 findContainHeap(void const*a0) const;
    s64 removeFromFindContainHeapCache_(pead_Heap*a0);
    s64 getCurrentHeap() const;
    HeapMgr();
    pead_HeapMgr *SetupHeapList(int numHeaps, pead_Heap**ppHeaps);
};
}
