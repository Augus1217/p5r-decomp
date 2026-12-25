#include "include_asm.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/RsdxObject.h"

INCLUDE_ASM(_ZN2hh6needle11ReleaseNoopEl);
INCLUDE_ASM(_ZN2hh6needle12DeviceObjectD1Ev);
INCLUDE_ASM(needleCallWithRefHeld);
INCLUDE_ASM(cellGcmAddressToOffset);
#ifdef NON_MATCHING
// 17/17 words differ
s64(*(*(*needleReleaseRef(s64(*(*(*result)))(u64)))))(u64)
{
    u32 *count = (u32 *)(result + 1);

    if (__atomic_sub_fetch(count, 1, __ATOMIC_SEQ_CST) == 0) {
        __atomic_add_fetch(count, 1, __ATOMIC_SEQ_CST);
        return (s64(*(*(*)))(u64))(**result)((u64)result);
    }
    return result;
}
#else
INCLUDE_ASM(needleReleaseRef);
#endif

INCLUDE_ASM(needleInitMutexArray);
INCLUDE_ASM(needleDestroyMutexArray);
INCLUDE_ASM(_ZN2hh6needle9LockShardEl);
INCLUDE_ASM(_ZN2hh6needle11UnlockShardEl);
