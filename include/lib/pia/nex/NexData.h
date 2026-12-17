#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class SocketStream
{
public:
    // layout unknown: no IDB struct
    ~SocketStream();
};
} } }

namespace nn { namespace pia { namespace nex { 
class NexData
{
public:
    // layout unknown: no IDB struct
    ~NexData();
    NexData();
    static s64 SetAddresses(nn::pia::common::InetAddress *a1, nn::pia::common::InetAddress *a1_);
};
} } }

extern "C" {
void j__ZN2nn3pia6common16SocketStreamBaseD1Ev(nn::pia::common::SocketStreamBase *a0);
}
