#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11Texture
{
    virtual ~Rsdx11Texture();
    virtual u64 *SetResource(long a0);
    virtual s64 GetResource();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture, 8);

namespace hh { namespace needle { 
struct Rsdx11Texture_vtbl
{
    void(*Reset)(void);
    s64(*GetResource)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*SetResource)(s64);
    void *GetAllocator;
    s64(*AddToList)(u64 *, s64 *);
    s64(*OnRelease)(u64 *);
    s64(*OnUpdate)(u64 *, u32 *, u32 *);
    void(*OnReset)(void);
    s64(*ResourceHandle_GetResource)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Texture_vtbl, 88);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, Reset, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, GetResource, 8);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, SetResource, 32);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, GetAllocator, 40);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, AddToList, 48);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, OnRelease, 56);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, OnUpdate, 64);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, OnReset, 72);
OFFSET_ASSERT(hh_needle_Rsdx11Texture_vtbl, ResourceHandle_GetResource, 80);
