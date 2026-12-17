#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11CommandBuffer
{
    virtual ~Rsdx11CommandBuffer();
    virtual void GetMemory();
    virtual void Reset();
    virtual void OnReset();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11CommandBuffer, 8);

namespace hh { namespace needle { 
struct Rsdx11CommandBuffer_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
    void(*GetMemory)(void);
    void(*Reset)(void);
    void(*OnReset)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11CommandBuffer_vtbl, 64);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBuffer_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBuffer_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBuffer_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBuffer_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBuffer_vtbl, DeviceBegin, 32);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBuffer_vtbl, GetMemory, 40);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBuffer_vtbl, Reset, 48);
OFFSET_ASSERT(hh_needle_Rsdx11CommandBuffer_vtbl, OnReset, 56);
