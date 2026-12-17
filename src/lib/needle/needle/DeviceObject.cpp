#include "include_asm.h"
#include "lib/needle/needle/DeviceObject.h"

INCLUDE_ASM(_ZN2hh6needle11ReleaseNoopEl); // void hh::needle::ReleaseNoop(__int64)
INCLUDE_ASM(_ZN2hh6needle12DeviceObjectD1Ev); // __int64 hh::needle::DeviceObject::~DeviceObject(hh::needle::DeviceObject *this)
INCLUDE_ASM(needleCallWithRefHeld); // __int64 needleCallWithRefHeld(needleVtableHolder_tag *)
INCLUDE_ASM(cellGcmAddressToOffset); // void cellGcmAddressToOffset(__int64)
INCLUDE_ASM(needleReleaseRef); // __int64 (***needleReleaseRef(__int64 (***result)(_QWORD)))(_QWORD)
INCLUDE_ASM(needleInitMutexArray); // __int64 needleInitMutexArray(__int64 a1)
INCLUDE_ASM(needleDestroyMutexArray); // void needleDestroyMutexArray(__int64 a1)
INCLUDE_ASM(_ZN2hh6needle9LockShardEl); // void hh::needle::LockShard(__int64)
INCLUDE_ASM(_ZN2hh6needle11UnlockShardEl); // __int64 hh::needle::UnlockShard(__int64 index)
