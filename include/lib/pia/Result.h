#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { u64 *WritePadded(long a0, long a1); } } }
namespace nn { namespace pia { namespace common { s64 WritePaddedBuffer(long a0, long a1, long a2, long a3, unsigned char a4); } } }
namespace nn { namespace pia { namespace common { void DestroyPeadManagers(); } } }
namespace nn { namespace pia { namespace common { s64 CreateExpHeap(int a0, unsigned int a1, unsigned long a2, long a3, long a4, bool a5); } } }
namespace nn { namespace pia { namespace common { s64 ResetResultData(); } } }
