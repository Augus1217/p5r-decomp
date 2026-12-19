#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class StationAddressMonitor
{
public:
    // layout unknown: no IDB struct
    StationAddressMonitor();
};
} } }

extern "C" {
s64 j_j__ZdlPv_got_9(void *a0);
}

namespace nn { namespace pia { namespace common { namespace Sha256 { s64 Initialize(); } } } }
namespace nn { namespace pia { namespace common { namespace Sha256 { s64 Append(void const*a0, u32 a1); } } } }
namespace nn { namespace pia { namespace common { namespace Sha256 { s64 Finish(u32 *a0); } } } }
namespace nn { namespace pia { namespace common { namespace Sha256 { u32 *Transform(); } } } }
namespace nn { namespace pia { namespace common { namespace Sha256 { s64 GetDigestSize(); } } } }
namespace nn { namespace pia { namespace common { namespace Sha256 { s64 GetBlockSize(); } } } }
namespace nn { namespace pia { namespace common { namespace Sha256 { s64 Pad(); } } } }
namespace nn { namespace pia { namespace common { namespace Sha256 { u32 *Update(u8 const*a0, u32 a1); } } } }
