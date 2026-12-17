#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11Shader
{
    virtual s64 GetResource();
    virtual ~Rsdx11Shader();
    virtual s64 SetResource(long a0);
    virtual s64 GetAllocator();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Shader, 8);

namespace hh { namespace needle { 
struct Rsdx11Shader_vtbl
{
    void(*Reset)(void);
    s64(*GetResource)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetResource)(s64);
    s64(*GetAllocator)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Shader_vtbl, 48);
OFFSET_ASSERT(hh_needle_Rsdx11Shader_vtbl, Reset, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Shader_vtbl, GetResource, 8);
OFFSET_ASSERT(hh_needle_Rsdx11Shader_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Shader_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11Shader_vtbl, SetResource, 32);
OFFSET_ASSERT(hh_needle_Rsdx11Shader_vtbl, GetAllocator, 40);
