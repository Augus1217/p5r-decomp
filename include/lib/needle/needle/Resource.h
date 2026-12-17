#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Resource
{
    virtual ~Resource();
};
} }
SIZE_ASSERT(hh_needle_Resource, 8);

namespace hh { namespace needle { 
struct Resource_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_Resource_vtbl, 16);
OFFSET_ASSERT(hh_needle_Resource_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_Resource_vtbl, dtor_del, 8);
