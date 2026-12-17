#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ComponentState
{
    // layout unknown: no IDB struct
    ~ComponentState();
    s64 GetType() const;
    s64 IsAKindOf(char const*a0) const;
    s64 EnforceDeclareSysComponentMacro();
};
} }

namespace nn { namespace nex { 
struct InputEmulationDevice
{
    // layout unknown: no IDB struct
    ~InputEmulationDevice();
};
} }

namespace nn { namespace nex { 
struct OutputEmulationDevice
{
    // layout unknown: no IDB struct
    ~OutputEmulationDevice();
};
} }

namespace nn { namespace nex { 
struct PacketBuffer
{
    // layout unknown: no IDB struct
    ~PacketBuffer();
};
} }

namespace nn { namespace nex { 
struct WakeupSchedulerNotifier
{
    // layout unknown: no IDB struct
    s64 NotifyReceive();
};
} }
