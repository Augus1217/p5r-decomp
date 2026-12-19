#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class Buffer
{
public:
    // layout unknown: no IDB struct
    static nn::pia::Result Deserialize(u32 *a0, u32 *a1, u32 a2);
    static s64 GetSerializedSize(nn::pia::common::String *a0);
    ~Buffer();
};
} } }

namespace nn { namespace pia { namespace common { namespace ByteBuffer { void Noop(); } } } }
