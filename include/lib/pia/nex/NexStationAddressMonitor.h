#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x70.
class NexStationAddressMonitor
{
public:
    u8 m_unk8[104]; ///< 0x8

    virtual ~NexStationAddressMonitor();
    static s64 Create(nn::pia::common::HeapManager *a1);
    NexStationAddressMonitor();
    nn::pia::Result ResolveStationAddress(long a0);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexStationAddressMonitor, 112);
OFFSET_ASSERT(nn::pia::nex::NexStationAddressMonitor, m_unk8, 8);

namespace nn { namespace pia { namespace nex { nn::pia::Result CreateNatTraversalProtocolResult(); } } }
