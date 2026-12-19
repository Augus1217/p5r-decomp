#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class WSClientCurlSocket
{
public:
    // layout unknown: no IDB struct
    s32 Init(nn::nex::WSSConfig const*a0);
    ~WSClientCurlSocket();
    s64 SetSocket(s32 a0);
    s64 StaticCurlSslContextCallback(void *a0, void *a1, void *a2);
};
} }
