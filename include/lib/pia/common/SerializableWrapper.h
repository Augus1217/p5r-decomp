#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace SerializableWrapper { s64 Destroy(); } } } }
namespace nn { namespace pia { namespace common { namespace SerializableWrapper { nn::pia::Result Serialize(long a0, unsigned int *a1, unsigned int a2); } } } }
namespace nn { namespace pia { namespace common { namespace SerializableWrapper { nn::pia::Result Deserialize(unsigned int *a0, unsigned int a1); } } } }
namespace nn { namespace pia { namespace common { namespace SerializableWrapper { s64 GetSerializedSize(); } } } }
