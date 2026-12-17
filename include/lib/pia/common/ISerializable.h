#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct ISerializable
{
    // layout unknown: no IDB struct
    void Nop();
    ~ISerializable();
    nn_pia_Result Serialize(unsigned char*buffer, unsigned int*size, unsigned int capacity);
    nn_pia_Result Deserialize(unsigned char const*buffer, unsigned int size);
    u32 GetSerializedSize();
    s64 Delete();
    nn_pia_Result Serialize(long a0, unsigned int*a1, unsigned int a2);
    nn_pia_Result Deserialize(unsigned int*a0, unsigned int a1);
};
} } }

namespace nn { namespace pia { namespace common { nn_pia_Result SendErrorToResult(int a0); } } }
namespace nn { namespace pia { namespace common { nn_pia_Result RecvErrorToResult(int a0); } } }
namespace nn { namespace pia { namespace common { nn_pia_Result SocketErrorToResult(int a0); } } }
