#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexRelayStationAddressMonitor
{
    // layout unknown: no IDB struct
    static s64 Create(nn_pia_common_HeapManager*a1);
    NexRelayStationAddressMonitor();
    nn_pia_Result UpdateStationAddresses();
    nn_pia_Result Update();
    nn_pia_Result UpdateConnectionInfo(long a0);
    nn_pia_Result RequestRelayConnection(long a0, unsigned int a1, nn_pia_common_InetAddress*a2, unsigned int a3);
};
} } }

extern "C" {
nn_pia_Result j_nn_pia_118716C(s64 a0, s64 a1, u32 a2, s64 a3);
}

namespace nn { namespace pia { namespace common { s64 IsNotSupported(); } } }
namespace nn { namespace pia { namespace common { s64 IsDisconnected(); } } }
namespace nn { namespace pia { namespace common { nn_pia_Result GetSuccessResult(); } } }
namespace nn { namespace pia { namespace nex { nn_pia_Result GetSuccessResult(); } } }
namespace nn { namespace pia { namespace common { nn_pia_Result ForwardResult(long a0); } } }
namespace nn { namespace pia { namespace common { s64 IsEnabled(); } } }
