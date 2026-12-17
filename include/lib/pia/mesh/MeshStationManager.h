#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
struct MeshStationManager
{
    // layout unknown: no IDB struct
    s64 SetStationLocation(nn_pia_transport_StationLocation*a0);
    void *Destroy(void*a0);
    bool CanSendDirect(nn_pia_mesh_Station*a0);
    bool IsStationReachable(nn_pia_mesh_Station*a0);
    s64 SendDispatch(long a0, long a1, unsigned int a2, long a3);
    s64 CanSendToMask(long a0, void const*a1, long a2, long a3);
    s64 SendDirect(long a0, unsigned char a1, unsigned int a2, long a3);
    s64 SendToAddress(unsigned int a0, long a1, int*a2);
    s64 Broadcast(long a0, unsigned int a1, long a2);
    s64 SendDirectMask(long a0, int a1, unsigned int a2, unsigned char*a3);
    nn_pia_Result CheckStationId(long a0);
    nn_pia_Result Initialize(long a3, unsigned int count);
    s64 Finalize();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    s64 IsValidStationIndex(unsigned char a0) const;
    u64 *SendWithAck(long a0);
    bool IsStationAllowed(nn_pia_mesh_Station*a0);
    bool IsStationRelayable(nn_pia_mesh_Station*a0);
    s64 SendToStation(long a0, unsigned char a1, unsigned int a2, long a3);
    s64 SendToAllRoutes(long a0, unsigned int a1, unsigned char*a2);
    s64 SendToStations(long a0, long a1, long a2, long a3);
    s64 SendToStationMask(long a0, int a1, unsigned int a2, unsigned int a3, char a4, unsigned char*a5);
    static void NoOp();
    nn_pia_Result InitializeLists(long a0, unsigned int count);
    void Clear();
};
} } }

extern "C" {
s64 j_nn_pia_120AF6C(u64 *a0);
s64 j_nn_pia_120B060(s64 a0);
s64 j_nn_pia_120B134(s64 a0);
s64 j_nn_pia_120B560(void);
s64 j_nn_pia_120B610(s64 a0);
s64 j_nn_pia_120B734(s64 a0);
}

namespace nn { namespace pia { namespace mesh { nn_pia_Result GetStationIdByIndex(long a0, unsigned long*a1, unsigned char a2); } } }
namespace nn { namespace pia { namespace mesh { nn_pia_Result GetStationIndexByUniqueId(long a0, unsigned char*a1, unsigned long a2); } } }
namespace nn { namespace pia { namespace common { namespace ZlibContext { nn_pia_Result BeginUncompress(); } } } }
namespace nn { namespace pia { namespace mesh { void NoOp(); } } }
namespace nn { namespace pia { namespace mesh { nn_pia_Result MakeErrorResult(); } } }
namespace nn { namespace pia { namespace session { s64 Delete(); } } }
namespace nn { namespace pia { namespace common { namespace ZlibContext { nn_pia_Result BeginCompress(); } } } }
