#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct MeshPacketWriter
{
    // layout unknown: no IDB struct
    nn_pia_Result Startup(long a0, long a1, long a2, unsigned int a3);
    s64 Update(long a0);
    s64 SyncState();
    nn_pia_Result Init(long a0, long a1, long a2, unsigned int a3);
};
} } }

namespace nn { namespace pia { namespace common { namespace ZlibContext { nn_pia_Result InitializeCompressor(); } } } }
