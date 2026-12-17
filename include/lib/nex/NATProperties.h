#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NATProperties
{
    // layout unknown: no IDB struct
    enum FilteringProperties : u32
    {
    };
    typedef FilteringProperties nn_nex_NATProperties_FilteringProperties;
    enum MappingProperties : u32
    {
    };
    typedef MappingProperties nn_nex_NATProperties_MappingProperties;
    ~NATProperties();
};
} }
typedef nn::nex::NATProperties::FilteringProperties nn_nex_NATProperties_FilteringProperties;
typedef nn::nex::NATProperties::MappingProperties nn_nex_NATProperties_MappingProperties;
