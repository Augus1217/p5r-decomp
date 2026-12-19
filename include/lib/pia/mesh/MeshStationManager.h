#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
class MeshStationManager
{
public:
    // layout unknown: no IDB struct
    s64 SetStationLocation(nn::pia::transport::StationLocation *a0);
    void *Destroy(void *a0);
    bool CanSendDirect(nn::pia::mesh::Station *a0);
    bool IsStationReachable(nn::pia::mesh::Station *a0);
    s64 SendDispatch(s64 a0, s64 a1, u32 a2, s64 a3);
    s64 CanSendToMask(s64 a0, void const*a1, s64 a2, s64 a3);
    s64 SendDirect(s64 a0, u8 a1, u32 a2, s64 a3);
    s64 SendToAddress(u32 a0, s64 a1, s32 *a2);
    s64 Broadcast(s64 a0, u32 a1, s64 a2);
    s64 SendDirectMask(s64 a0, s32 a1, u32 a2, u8 *a3);
    nn::pia::Result CheckStationId(s64 a0);
    nn::pia::Result Initialize(s64 a3, u32 count);
    s64 Finalize();
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    s64 IsValidStationIndex(u8 a0) const;
    u64 *SendWithAck(s64 a0);
    bool IsStationAllowed(nn::pia::mesh::Station *a0);
    bool IsStationRelayable(nn::pia::mesh::Station *a0);
    s64 SendToStation(s64 a0, u8 a1, u32 a2, s64 a3);
    s64 SendToAllRoutes(s64 a0, u32 a1, u8 *a2);
    s64 SendToStations(s64 a0, s64 a1, s64 a2, s64 a3);
    s64 SendToStationMask(s64 a0, s32 a1, u32 a2, u32 a3, char a4, u8 *a5);
    static void NoOp();
    nn::pia::Result InitializeLists(s64 a0, u32 count);
    void Clear();
};
} } }

extern "C" {
s64 j__ZN2nn3pia9transport11RttProtocolD1Ev(u64 *a0);
s64 j__ZN2nn3pia9transport12DataProtocol8FinalizeEv(s64 a0);
s64 j__ZN2nn3pia9transport12DataProtocol5ResetEv(s64 a0);
s64 j__ZN2nn3pia9transport13TransportData8FinalizeEv(void);
s64 j__ZN2nn3pia9transport8Protocol5ResetEv(s64 a0);
s64 j__ZN2nn3pia9transport8Protocol5ClearEv(s64 a0);
}

namespace nn { namespace pia { namespace mesh { nn::pia::Result GetStationIdByIndex(s64 a0, u64 *a1, u8 a2); } } }
namespace nn { namespace pia { namespace mesh { nn::pia::Result GetStationIndexByUniqueId(s64 a0, u8 *a1, u64 a2); } } }
namespace nn { namespace pia { namespace common { namespace ZlibContext { nn::pia::Result BeginUncompress(); } } } }
namespace nn { namespace pia { namespace mesh { void NoOp(); } } }
namespace nn { namespace pia { namespace mesh { nn::pia::Result MakeErrorResult(); } } }
namespace nn { namespace pia { namespace session { s64 Delete(); } } }
namespace nn { namespace pia { namespace common { namespace ZlibContext { nn::pia::Result BeginCompress(); } } } }
