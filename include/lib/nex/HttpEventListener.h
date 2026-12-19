#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class HttpEventListener
{
public:
    // layout unknown: no IDB struct
    s64 ProcessResponseHeader(nn::nex::HttpConnection *a0, s32 a1);
    static s64 IsReady();
    s64 PostChunkedBuffer(nn::nex::HttpConnection *a0, u8 *a1, u64 a2, bool *a3);
};
} }
