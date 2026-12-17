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
    s64 SendDispatch(long a0, long a1, unsigned int a2, long a3);
    s64 CanSendToMask(long a0, void const*a1, long a2, long a3);
    s64 SendDirect(long a0, unsigned char a1, unsigned int a2, long a3);
    s64 SendToAddress(unsigned int a0, long a1, int *a2);
    s64 Broadcast(long a0, unsigned int a1, long a2);
    s64 SendDirectMask(long a0, int a1, unsigned int a2, unsigned char *a3);
    nn::pia::Result CheckStationId(long a0);
    nn::pia::Result Initialize(long a3, unsigned int count);
    s64 Finalize();
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    s64 IsValidStationIndex(unsigned char a0) const;
    u64 *SendWithAck(long a0);
    bool IsStationAllowed(nn::pia::mesh::Station *a0);
    bool IsStationRelayable(nn::pia::mesh::Station *a0);
    s64 SendToStation(long a0, unsigned char a1, unsigned int a2, long a3);
    s64 SendToAllRoutes(long a0, unsigned int a1, unsigned char *a2);
    s64 SendToStations(long a0, long a1, long a2, long a3);
    s64 SendToStationMask(long a0, int a1, unsigned int a2, unsigned int a3, char a4, unsigned char *a5);
    static void NoOp();
    nn::pia::Result InitializeLists(long a0, unsigned int count);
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

namespace nn { namespace pia { namespace mesh { nn::pia::Result GetStationIdByIndex(long a0, unsigned long *a1, unsigned char a2); } } }
namespace nn { namespace pia { namespace mesh { nn::pia::Result GetStationIndexByUniqueId(long a0, unsigned char *a1, unsigned long a2); } } }
namespace nn { namespace pia { namespace common { namespace ZlibContext { nn::pia::Result BeginUncompress(); } } } }
namespace nn { namespace pia { namespace mesh { void NoOp(); } } }
namespace nn { namespace pia { namespace mesh { nn::pia::Result MakeErrorResult(); } } }
namespace nn { namespace pia { namespace session { s64 Delete(); } } }
namespace nn { namespace pia { namespace common { namespace ZlibContext { nn::pia::Result BeginCompress(); } } } }
