#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
class MeshStation
{
public:
    // layout unknown: no IDB struct
    nn::pia::Result Initialize(long a3, long a4, long a5);
    void *Clear();
};
} } }
