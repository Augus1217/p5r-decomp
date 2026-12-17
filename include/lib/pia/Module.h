#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct Trace
{
    // layout unknown: no IDB struct
    s64 Notify(long a0);
    u64 DestroyInstance();
    Trace();
};
} } }

namespace nn { namespace pia { namespace common { s64 IsInitialized(); } } }
namespace nn { namespace pia { namespace common { nn_pia_Result Initialize(); } } }
namespace nn { namespace pia { namespace Module { void *Finalize(pead_IDelegate1*a0); } } }
namespace nn { namespace pia { namespace common { nn_pia_Result Startup(nn_pia_ModuleType a0); } } }
namespace nn { namespace pia { namespace common { s64 IsStarted(); } } }
namespace nn { namespace pia { namespace Module { void ReferVersion(); } } }
