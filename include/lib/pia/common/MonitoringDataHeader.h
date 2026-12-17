#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { s64 GetMonitoringHeaderSize(); } } }
namespace nn { namespace pia { namespace common { namespace MonitoringData { s64 Initialize(); } } } }
namespace nn { namespace pia { namespace nex { namespace NexMonitoringData { s64 Clear(unsigned long a0); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringStationData { nn::pia::Result Serialize(long a0, unsigned int *a1, unsigned int a2); } } } }
namespace nn { namespace pia { namespace common { s64 GetMonitoringAddressBase(); } } }
namespace nn { namespace pia { namespace common { namespace MonitoringDataHeader { nn::pia::Result Serialize(long a0, unsigned int *a1, unsigned int a2); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringDataHeader { s64 GetSerializedSize(); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringAddress { s64 Initialize(); } } } }
namespace nn { namespace pia { namespace nex { namespace NexSessionMonitoringData { s64 Clear(unsigned long a0); } } } }
namespace nn { namespace pia { namespace common { namespace MonitoringSessionData { nn::pia::Result Serialize(long a0, unsigned int *a1, unsigned int a2); } } } }
namespace nn { namespace pia { namespace common { s64 GetMonitoringAddressSize(); } } }
