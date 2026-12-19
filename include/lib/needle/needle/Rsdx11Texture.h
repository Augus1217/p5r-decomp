#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x8.
class Rsdx11Texture
{
public:
    virtual void Reset();
    virtual s64 vf1();
    virtual ~Rsdx11Texture();
    virtual u64 *SetResource(s64 a0);
    virtual void GetAllocator() = 0;
    virtual s64 AddToList(s64 *a0) = 0;
    virtual s64 OnRelease() = 0;
    virtual s64 OnUpdate(u32 *a0, u32 *a1) = 0;
    virtual void OnReset() = 0;
    virtual s64 GetResource();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Texture, 8);

extern "C" {
extern void *hhNeedleResourceHandleGarbageList;
}
