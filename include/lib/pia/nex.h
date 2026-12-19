#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { u64 IsInitialized(); } } }
namespace nn { namespace pia { namespace common { nn::pia::Result EndSetup(); } } }
namespace nn { namespace pia { namespace nex { s32 IsInSetupMode(); } } }
namespace nn { namespace pia { namespace nex { u64 GetDebugSetting(); } } }
namespace nn { namespace pia { namespace common { void SetErrorResult(); } } }
namespace nn { namespace pia { namespace common { void ReferVersionSymbol(); } } }
