#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace Message { nn::pia::Result Serialize(unsigned int *a0, long a1, unsigned int *a2, unsigned int a3); } } } }
namespace nn { namespace pia { namespace common { namespace Message { nn::pia::Result Deserialize(unsigned int *a0, unsigned int *a1, unsigned int a2); } } } }
namespace nn { namespace pia { namespace common { namespace Serializable { void NoOp(); } } } }
