#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

extern "C" {
s64 j_j__ZNK2nn3pia9transport14NetworkFactory19IsSupportedProtocolEh(nn::pia::transport::NetworkFactory *a0, u8 a1);
}

namespace nn { namespace pia { namespace common { s64 GetBufferAlignment(); } } }
namespace nn { namespace pia { namespace common { s64 GetHeaderSize(); } } }
namespace nn { namespace pia { namespace common { s64 GetPoolSize(); } } }
namespace nn { namespace pia { namespace common { s64 GetTimeoutMs(); } } }
namespace nn { namespace pia { namespace common { s64 GetDefaultVersion(); } } }
namespace nn { namespace pia { namespace common { s64 GetMaxRetryCount(); } } }
namespace nn { namespace pia { namespace common { s64 GetIntervalMs(); } } }
namespace nn { namespace pia { namespace common { s64 GetQueueLength(); } } }
namespace nn { namespace pia { namespace common { s64 GetPriority(); } } }
namespace nn { namespace pia { namespace common { s64 GetEnabledFlag(); } } }
namespace nn { namespace pia { namespace common { s64 GetRetainFlag(); } } }
namespace nn { namespace pia { namespace common { s64 IsAvailable(); } } }
namespace nn { namespace pia { namespace common { s64 IsReady(); } } }
