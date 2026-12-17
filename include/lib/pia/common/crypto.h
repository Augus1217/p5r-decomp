#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { namespace crypto { s64 ClearAesGcm(); } } } }
namespace nn { namespace pia { namespace common { namespace crypto { s64 ExpandAesKey(unsigned int *schedule, void const*key, unsigned int keySize, char encrypt); } } } }
namespace nn { namespace pia { namespace common { namespace crypto { s64 ClearMemory(void *a0, unsigned long a1); } } } }
