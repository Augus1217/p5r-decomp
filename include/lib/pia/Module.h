#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
class Trace
{
public:
    // layout unknown: no IDB struct
    s64 Notify(long a0);
    u64 DestroyInstance();
    Trace();
};
} } }

namespace nn { namespace pia { namespace common { s64 IsInitialized(); } } }
namespace nn { namespace pia { namespace common { nn::pia::Result Initialize(); } } }
namespace nn { namespace pia { namespace Module { void *Finalize(pead::IDelegate1<> *a0); } } }
namespace nn { namespace pia { namespace common { nn::pia::Result Startup(nn::pia::ModuleType a0); } } }
namespace nn { namespace pia { namespace common { s64 IsStarted(); } } }
namespace nn { namespace pia { namespace Module { void ReferVersion(); } } }
