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
    nn::pia::Result Serialize(u8 *buffer, u32 *size, u32 capacity);
    nn::pia::Result Deserialize(u8 const*buffer, u32 size);
    u32 GetSerializedSize();
    s64 Delete();
    nn::pia::Result Serialize(s64 a0, u32 *a1, u32 a2);
    nn::pia::Result Deserialize(u32 *a0, u32 a1);
};
} } }

namespace nn { namespace pia { namespace common { nn::pia::Result SendErrorToResult(s32 a0); } } }
namespace nn { namespace pia { namespace common { nn::pia::Result RecvErrorToResult(s32 a0); } } }
namespace nn { namespace pia { namespace common { nn::pia::Result SocketErrorToResult(s32 a0); } } }
