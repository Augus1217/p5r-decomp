#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
class Mutex
{
public:
    // layout unknown: no IDB struct
    Mutex();
    ~Mutex();
    s64 lock();
    s64 unlock();
};
}
