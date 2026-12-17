#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct DisconnectStationJob
{
    // layout unknown: no IDB struct
    s64 Destroy();
    static void NoOp();
    DisconnectStationJob();
    ~DisconnectStationJob();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    s64 ProcessDisconnection(nn_pia_mesh_MeshStation*a0);
    static s64 Create(nn_pia_common_HeapManager*heap);
};
} } }
