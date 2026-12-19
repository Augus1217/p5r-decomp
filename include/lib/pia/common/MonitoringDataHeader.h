#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { s32 GetMonitoringHeaderSize(); } } }
namespace nn { namespace pia { namespace common { namespace MonitoringData { s64 Initialize(); } } } }
namespace nn { namespace pia { namespace nex { namespace NexMonitoringData { s64 Clear(u64 a0); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringStationData { nn::pia::Result Serialize(s64 a0, u32 *a1, u32 a2); } } } }
namespace nn { namespace pia { namespace common { s32 GetMonitoringAddressBase(); } } }
namespace nn { namespace pia { namespace common { namespace MonitoringDataHeader { nn::pia::Result Serialize(s64 a0, u32 *a1, u32 a2); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringDataHeader { s32 GetSerializedSize(); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringAddress { s64 Initialize(); } } } }
namespace nn { namespace pia { namespace nex { namespace NexSessionMonitoringData { s64 Clear(u64 a0); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringSessionData { nn::pia::Result Serialize(s64 a0, u32 *a1, u32 a2); } } } }
namespace nn { namespace pia { namespace common { s32 GetMonitoringAddressSize(); } } }
