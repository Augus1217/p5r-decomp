#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct MeshDataJob
{
    // layout unknown: no IDB struct
    static s64 Create(nn_pia_common_HeapManager*a0);
    void *Destroy(void*a0);
    MeshDataJob();
};
} } }
