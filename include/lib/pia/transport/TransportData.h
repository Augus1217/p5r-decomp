#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
class MeshPacketWriter
{
public:
    // layout unknown: no IDB struct
    nn::pia::Result Startup(s64 a0, s64 a1, s64 a2, u32 a3);
    s64 Update(s64 a0);
    s64 SyncState();
    nn::pia::Result Init(s64 a0, s64 a1, s64 a2, u32 a3);
};
} } }

namespace nn { namespace pia { namespace common { namespace ZlibContext { nn::pia::Result InitializeCompressor(); } } } }
