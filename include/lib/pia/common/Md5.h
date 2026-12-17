#pragma once

#include "types.h"
#include "forward.h"

extern "C" {
s64 j_j__ZdlPv_got_8(void *a0);
}

namespace nn { namespace pia { namespace common { namespace Md5 { u32 *Transform(); } } } }
namespace nn { namespace pia { namespace common { namespace Md5 { s64 Init(); } } } }
namespace nn { namespace pia { namespace common { namespace Md5 { u32 *Update(char const*a0, unsigned long a1); } } } }
namespace nn { namespace pia { namespace common { namespace Md5 { s64 Finalize(unsigned int *a0); } } } }
namespace nn { namespace pia { namespace common { namespace Md5 { void Reset(); } } } }
namespace nn { namespace pia { namespace common { namespace Md5 { s64 GetDigestSize(); } } } }
