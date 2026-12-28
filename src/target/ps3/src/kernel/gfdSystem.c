#include "include_asm.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMemory.h"

#ifdef NON_MATCHING
// 20/32 words differ
f32 gfdSystemGetTime(void)
{
    bool bStarted = gfdSystemIsStarted;
    s64 tick = j__ZN2nn2os13GetSystemTickEv_got();
    f32 diff;

    if (!bStarted)
    {
        gfdSystemStartTick = tick;
        gfdSystemIsStarted = true;
        return 0.0f;
    }
    diff = (f32)(tick - gfdSystemStartTick);
    return diff / (f32)j__ZN2nn2os22GetSystemTickFrequencyEv_got();
}
#else
INCLUDE_ASM(gfdSystemGetTime);
#endif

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

#ifdef NON_MATCHING
// 14/32 words differ
u32 *gfdSemaphoreCreate(s32 initial_val, s32 max_val)
{
    u32 *pSem = (u32 *)gfdChipAllocCore(48);
    s32 result = j_sem_init_got((sem_t *)pSem, 0, initial_val);
    s32 count;

    pSem[11] = initial_val;
    count = 0;
    pSem[10] = max_val;
    j_sem_getvalue_got((sem_t *)pSem, &count);
    if (result != 0)
    {
        gfdChipFree(pSem);
        return NULL;
    }
    return pSem;
}
#else
INCLUDE_ASM(gfdSemaphoreCreate);
#endif

INCLUDE_ASM(gfdSemaphoreWait);
INCLUDE_ASM(gfdSemaphorePost);
