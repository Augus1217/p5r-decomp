#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct DeviceObject
{
    virtual ~DeviceObject();
    DeviceObject();
};
} }
SIZE_ASSERT(hh_needle_DeviceObject, 8);

namespace hh { namespace needle { 
struct DeviceObject_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_DeviceObject_vtbl, 32);
OFFSET_ASSERT(hh_needle_DeviceObject_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_DeviceObject_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_DeviceObject_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_DeviceObject_vtbl, dtor_del, 24);

struct needleVtableHolder_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleVtableHolder_tag, 8);
OFFSET_ASSERT(needleVtableHolder_tag, pVtbl, 0);

extern "C" {
s64 needleCallWithRefHeld(needleVtableHolder_tag *a0);
void cellGcmAddressToOffset(s64 a0);
s64(*(*(*needleReleaseRef(s64(*(*(*result)))(u64)))))(u64);
s64 needleInitMutexArray(s64 a1);
void needleDestroyMutexArray(s64 a1);
}

namespace hh { namespace needle { void ReleaseNoop(long a0); } }
namespace hh { namespace needle { void LockShard(long a0); } }
namespace hh { namespace needle { s64 UnlockShard(long index); } }
