#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace SerializableWrapper { s64 Destroy(); } } } }
namespace nn { namespace pia { namespace common { namespace SerializableWrapper { nn::pia::Result Serialize(s64 a0, u32 *a1, u32 a2); } } } }
namespace nn { namespace pia { namespace common { namespace SerializableWrapper { nn::pia::Result Deserialize(u32 *a0, u32 a1); } } } }
namespace nn { namespace pia { namespace common { namespace SerializableWrapper { s64 GetSerializedSize(); } } } }
