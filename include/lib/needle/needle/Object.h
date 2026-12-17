#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Object
{
    virtual ~Object();
    virtual void Release();
};
} }
SIZE_ASSERT(hh_needle_Object, 8);

namespace hh { namespace needle { 
struct Object_vtbl
{
    s64(*ReleaseNameEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    void(*Release)(void);
    s64(*__cxa_pure_virtual)(s64);
    s64(*vf5)(s64);
    s64(*DevNop6)(void);
    s64(*DevReturnZero5)(void);
    s64(*DevReturnZero6)(void);
};
} }
SIZE_ASSERT(hh_needle_Object_vtbl, 72);
OFFSET_ASSERT(hh_needle_Object_vtbl, ReleaseNameEntry, 0);
OFFSET_ASSERT(hh_needle_Object_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_Object_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Object_vtbl, Release, 24);
OFFSET_ASSERT(hh_needle_Object_vtbl, __cxa_pure_virtual, 32);
OFFSET_ASSERT(hh_needle_Object_vtbl, vf5, 40);
OFFSET_ASSERT(hh_needle_Object_vtbl, DevNop6, 48);
OFFSET_ASSERT(hh_needle_Object_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_Object_vtbl, DevReturnZero6, 64);
