#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Base
{
    virtual ~Base();
};
} }
SIZE_ASSERT(hh_needle_Base, 8);

namespace hh { namespace needle { 
struct Base_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_Base_vtbl, 16);
OFFSET_ASSERT(hh_needle_Base_vtbl, dtor, 0);
OFFSET_ASSERT(hh_needle_Base_vtbl, dtor_del, 8);

namespace hh { namespace needle { 
struct ObjectOwner
{
    virtual ~ObjectOwner();
};
} }
SIZE_ASSERT(hh_needle_ObjectOwner, 8);

namespace hh { namespace needle { 
struct ObjectOwner_vtbl
{
    s64(*ReleaseNameEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    void(*RefOwner)(void);
    s64(*GetCameraParameter)(s64);
    s64(*GetCameraParameterVariant)(s64);
    s64(*SetCameraName)(void);
    s64(*DevReturnZero5)(void);
    s64(*GetCameraCount)(void);
    void(*__cxa_pure_virtual)(void);
};
} }
SIZE_ASSERT(hh_needle_ObjectOwner_vtbl, 80);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, ReleaseNameEntry, 0);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, RefOwner, 24);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, GetCameraParameter, 32);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, GetCameraParameterVariant, 40);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, SetCameraName, 48);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, GetCameraCount, 64);
OFFSET_ASSERT(hh_needle_ObjectOwner_vtbl, __cxa_pure_virtual, 72);
