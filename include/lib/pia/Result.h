#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { u64 *WritePadded(s64 a0, s64 a1); } } }
namespace nn { namespace pia { namespace common { s64 WritePaddedBuffer(s64 a0, s64 a1, s64 a2, s64 a3, u8 a4); } } }
namespace nn { namespace pia { namespace common { void DestroyPeadManagers(); } } }
namespace nn { namespace pia { namespace common { s64 CreateExpHeap(s32 a0, u32 a1, u64 a2, s64 a3, s64 a4, bool a5); } } }
namespace nn { namespace pia { namespace common { s64 ResetResultData(); } } }
