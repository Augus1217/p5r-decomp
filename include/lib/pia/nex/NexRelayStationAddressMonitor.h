#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x4E8.
class NexRelayStationAddressMonitor
{
public:
    u8 m_unk8[1248]; ///< 0x8

    virtual ~NexRelayStationAddressMonitor();
    static s64 Create(nn::pia::common::HeapManager *a1);
    NexRelayStationAddressMonitor();
    nn::pia::Result UpdateStationAddresses();
    nn::pia::Result Update();
    nn::pia::Result UpdateConnectionInfo(long a0);
    nn::pia::Result RequestRelayConnection(long a0, unsigned int a1, nn::pia::common::InetAddress *a2, unsigned int a3);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexRelayStationAddressMonitor, 1256);
OFFSET_ASSERT(nn::pia::nex::NexRelayStationAddressMonitor, m_unk8, 8);

extern "C" {
nn::pia::Result j__ZN2nn3pia3nex11NexNatRelay26PackRelayHeaderWithStationEljl(s64 a0, s64 a1, u32 a2, s64 a3);
}

namespace nn { namespace pia { namespace common { s64 IsNotSupported(); } } }
namespace nn { namespace pia { namespace common { s64 IsDisconnected(); } } }
namespace nn { namespace pia { namespace common { nn::pia::Result GetSuccessResult(); } } }
namespace nn { namespace pia { namespace nex { nn::pia::Result GetSuccessResult(); } } }
namespace nn { namespace pia { namespace common { nn::pia::Result ForwardResult(long a0); } } }
namespace nn { namespace pia { namespace common { s64 IsEnabled(); } } }
