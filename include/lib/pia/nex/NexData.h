#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct SocketStream
{
    // layout unknown: no IDB struct
    ~SocketStream();
};
} } }

namespace nn { namespace pia { namespace nex { 
struct NexData
{
    // layout unknown: no IDB struct
    ~NexData();
    NexData();
    static s64 SetAddresses(nn_pia_common_InetAddress*a1, nn_pia_common_InetAddress*a1_);
};
} } }

extern "C" {
void j__ZN2nn3pia6common16SocketStreamBaseD1Ev(nn_pia_common_SocketStreamBase *a0);
}
