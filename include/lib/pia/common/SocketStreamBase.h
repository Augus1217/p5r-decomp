#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class SocketStreamBase
{
public:
    // layout unknown: no IDB struct
    s64 Destroy();
    s64 Delete();
    s64 SetMode(s32 a0);
    s64 SetState(s32 a0);
    nn::pia::Result *GetSocketError(nn::pia::Result *retstr);
    ~SocketStreamBase();
    s64 Reset();
    s32 IncrementCounter(u8 a0);
};
} } }
