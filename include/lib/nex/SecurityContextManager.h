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
    void Push(u64 a0, u32 a1, u32 a2, u16 a3);
    s64 Pop();
    s64 StaticGetCurrentPID();
    s64 StaticGetCurrentCID();
    s32 GetCurrentAddress() const;
    s32 GetCurrentPort() const;
};
} }
