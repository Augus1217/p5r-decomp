#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct MeshStation
{
    // layout unknown: no IDB struct
    nn_pia_Result Initialize(long a3, long a4, long a5);
    void *Clear();
};
} } }
