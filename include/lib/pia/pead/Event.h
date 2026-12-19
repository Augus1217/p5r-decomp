#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
class Event
{
public:
    // layout unknown: no IDB struct
    Event(bool a0);
    ~Event();
    s64 wait(u64 a0);
    u64 setSignal();
    s64 resetSignal();
};
}

extern "C" {
s32 criBit_PopCount(u32 a0);
s64 criBit_FindNthSetBit(s32 a0, s32 a1);
}
