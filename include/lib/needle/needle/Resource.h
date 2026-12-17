#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x8.
class Resource
{
public:
    virtual ~Resource();
};
} }
SIZE_ASSERT(hh::needle::Resource, 8);
