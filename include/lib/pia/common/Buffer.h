#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct Buffer
{
    // layout unknown: no IDB struct
    static nn_pia_Result Deserialize(unsigned int*a0, unsigned int*a1, unsigned int a2);
    static s64 GetSerializedSize(nn_pia_common_String*a0);
    ~Buffer();
};
} } }

namespace nn { namespace pia { namespace common { namespace ByteBuffer { void Noop(); } } } }
