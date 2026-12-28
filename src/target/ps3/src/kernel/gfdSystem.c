#include "include_asm.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "lib/nn/gfx/detail.h"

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
void gfdMutexInitialize(u32 *pMutex)
{
    j__ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi_got(pMutex, false, 0);
}

INCLUDE_ASM(gfdMutexRelease);
void gfdMutexLock(u32 *pMutex)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(pMutex);
}

void gfdMutexUnlock(u32 *pMutex)
{
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(pMutex);
}

void gfdRecursiveMutexInitialize(void *pMutex)
{
    j__ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi_got(pMutex, true, 0);
}

void gfdSystemMutexInit(void *pMutex)
{
    j__ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi_got(pMutex, true, 0);
}

INCLUDE_ASM(j__ZN2nn2os5MutexD2Ev_0_0);
void gfdRecursiveMutexLock(u32 *pMutex)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(pMutex);
}

void gfdRecursiveMutexUnlock(u32 *pMutex)
{
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(pMutex);
}

INCLUDE_ASM(gfdSemaphoreCreate);
INCLUDE_ASM(gfdSemaphoreWait);
INCLUDE_ASM(gfdSemaphorePost);
