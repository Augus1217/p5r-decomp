#include "include_asm.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdSystemGetTime);
INCLUDE_ASM(gfdLocalTime);
INCLUDE_ASM(nxOsGetAvailableCoreMask);
s32 gfdAtomicIncrement(s32 *ptr)
{
    return __atomic_add_fetch(ptr, 1, __ATOMIC_RELAXED);
}

s32 gfdAtomicDecrement(s32 *ptr)
{
    return __atomic_sub_fetch(ptr, 1, __ATOMIC_RELAXED);
}

INCLUDE_ASM(gfdAtomicAdd);
INCLUDE_ASM(gfdAtomicAddressAdd);
INCLUDE_ASM(gfdAtomicOr);
INCLUDE_ASM(gfdAtomicAnd);
INCLUDE_ASM(gfdMutexInitialize);
INCLUDE_ASM(gfdMutexRelease);
INCLUDE_ASM(gfdMutexLock);
INCLUDE_ASM(gfdMutexUnlock);
INCLUDE_ASM(gfdRecursiveMutexInitialize);
INCLUDE_ASM(gfdSystemMutexInit);
INCLUDE_ASM(j__ZN2nn2os5MutexD2Ev_0_0);
INCLUDE_ASM(gfdRecursiveMutexLock);
INCLUDE_ASM(gfdRecursiveMutexUnlock);
INCLUDE_ASM(gfdSemaphoreCreate);
INCLUDE_ASM(gfdSemaphoreWait);
INCLUDE_ASM(gfdSemaphorePost);
