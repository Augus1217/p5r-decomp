#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class NATProperties
{
public:
    // layout unknown: no IDB struct
    enum FilteringProperties : u32
    {
    };
    enum MappingProperties : u32
    {
    };
    ~NATProperties();
};
} }
