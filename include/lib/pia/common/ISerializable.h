#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class ISerializable
{
public:
    // layout unknown: no IDB struct
    void Nop();
    ~ISerializable();
    nn::pia::Result Serialize(unsigned char *buffer, unsigned int *size, unsigned int capacity);
    nn::pia::Result Deserialize(unsigned char const*buffer, unsigned int size);
    u32 GetSerializedSize();
    s64 Delete();
    nn::pia::Result Serialize(long a0, unsigned int *a1, unsigned int a2);
    nn::pia::Result Deserialize(unsigned int *a0, unsigned int a1);
};
} } }

namespace nn { namespace pia { namespace common { nn::pia::Result SendErrorToResult(int a0); } } }
namespace nn { namespace pia { namespace common { nn::pia::Result RecvErrorToResult(int a0); } } }
namespace nn { namespace pia { namespace common { nn::pia::Result SocketErrorToResult(int a0); } } }
