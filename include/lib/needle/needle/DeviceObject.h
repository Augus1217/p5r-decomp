#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x10.
class DeviceObject
{
public:
    u32 m_State; ///< 0x8
    u8 unkc[4]; ///< 0xC

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~DeviceObject();
    DeviceObject();
};
} }
SIZE_ASSERT(hh::needle::DeviceObject, 16);
OFFSET_ASSERT(hh::needle::DeviceObject, m_State, 8);
OFFSET_ASSERT(hh::needle::DeviceObject, unkc, 12);

/// Size 0x8.
typedef struct needleVtableHolder_tag
{
    s64 pVtbl; ///< 0x0
} needleVtableHolder;
SIZE_ASSERT(needleVtableHolder, 8);
OFFSET_ASSERT(needleVtableHolder, pVtbl, 0);

extern "C" {
s64 needleCallWithRefHeld(needleVtableHolder *a0);
void cellGcmAddressToOffset(s64 a0);
s64(*(*(*needleReleaseRef(s64(*(*(*result)))(u64)))))(u64);
s64 needleInitMutexArray(s64 a1);
void needleDestroyMutexArray(s64 a1);
extern char needleShardLockTable[0] HIDDEN;
}

namespace hh { namespace needle { void ReleaseNoop(s64 a0); } }
namespace hh { namespace needle { void LockShard(s64 a0); } }
namespace hh { namespace needle { s64 UnlockShard(s64 index); } }
