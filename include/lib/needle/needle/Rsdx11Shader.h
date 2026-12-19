#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x8.
class Rsdx11Shader
{
public:
    virtual void Reset();
    virtual s64 GetResource();
    virtual ~Rsdx11Shader();
    virtual s64 SetResource(s64 a0);
    virtual s64 GetAllocator();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Shader, 8);

extern "C" {
extern void *hhNeedleResourceShaderGarbageList;
}
