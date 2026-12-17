#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class HttpEventListener
{
public:
    // layout unknown: no IDB struct
    s64 ProcessResponseHeader(nn::nex::HttpConnection *a0, int a1);
    static s64 IsReady();
    s64 PostChunkedBuffer(nn::nex::HttpConnection *a0, unsigned char *a1, unsigned long a2, bool *a3);
};
} }
