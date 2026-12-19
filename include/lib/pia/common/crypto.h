#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace crypto { s64 ClearAesGcm(); } } } }
namespace nn { namespace pia { namespace common { namespace crypto { s64 ExpandAesKey(u32 *schedule, void const*key, u32 keySize, char encrypt); } } } }
namespace nn { namespace pia { namespace common { namespace crypto { s64 ClearMemory(void *a0, u64 a1); } } } }
