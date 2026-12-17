#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { nn::pia::Result Initialize(); } } }
namespace nn { namespace pia { namespace session { u64 IsInitialized(); } } }
namespace nn { namespace pia { namespace session { nn::pia::Result BeginSetup(); } } }
namespace nn { namespace pia { namespace session { nn::pia::Result EndSetup(); } } }
namespace nn { namespace pia { namespace session { s64 IsDuringSetup(); } } }
namespace nn { namespace pia { namespace session { u64 Finalize(); } } }
namespace nn { namespace pia { namespace session { s64 EmbedModuleInfo(); } } }
