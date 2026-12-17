#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
class MainThread
{
public:
    // layout unknown: no IDB struct
    ~MainThread();
    s64 destroy();
    s64 quit(bool a0);
    s64 waitDone();
    s64 quitAndDestroySingleThread(bool a0);
    s64 setPriority(int a0);
    s64 calc_(long a0);
};
}
