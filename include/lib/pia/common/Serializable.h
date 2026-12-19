#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace Message { nn::pia::Result Serialize(u32 *a0, s64 a1, u32 *a2, u32 a3); } } } }
namespace nn { namespace pia { namespace common { namespace Message { nn::pia::Result Deserialize(u32 *a0, u32 *a1, u32 a2); } } } }
namespace nn { namespace pia { namespace common { namespace Serializable { void NoOp(); } } } }
