#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct Mutex
{
    // layout unknown: no IDB struct
    Mutex();
    ~Mutex();
    s64 lock();
    s64 unlock();
};
}
