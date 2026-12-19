#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
class MeshStation
{
public:
    // layout unknown: no IDB struct
    nn::pia::Result Initialize(s64 a3, s64 a4, s64 a5);
    void *Clear();
};
} } }
