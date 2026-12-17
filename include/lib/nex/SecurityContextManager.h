#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class SecurityContextManager
{
public:
    // layout unknown: no IDB struct
    ~SecurityContextManager();
    s64 GetInstance();
    void Push(unsigned long a0, unsigned int a1, unsigned int a2, unsigned short a3);
    s64 Pop();
    s64 StaticGetCurrentPID();
    s64 StaticGetCurrentCID();
    s64 GetCurrentAddress() const;
    s64 GetCurrentPort() const;
};
} }
