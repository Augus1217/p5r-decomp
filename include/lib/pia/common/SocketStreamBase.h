#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct SocketStreamBase
{
    // layout unknown: no IDB struct
    s64 Destroy();
    s64 Delete();
    s64 SetMode(int a0);
    s64 SetState(int a0);
    nn_pia_Result *GetSocketError(nn_pia_Result*retstr);
    ~SocketStreamBase();
    s64 Reset();
    s64 IncrementCounter(unsigned char a0);
};
} } }
