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
#ifdef NON_MATCHING
// 20/32 words differ
f32 gfdSystemGetTime(void)
{
    bool bStarted = gfdSystemIsStarted;
    s64 tick = j__ZN2nn2os13GetSystemTickEv_got();

    if (bStarted)
    {
        f32 elapsed = (f32)(tick - gfdSystemStartTick);

        return elapsed / (f32)j__ZN2nn2os22GetSystemTickFrequencyEv_got();
    }
    gfdSystemStartTick = tick;
    gfdSystemIsStarted = true;
    return 0.0f;
}
#else
INCLUDE_ASM(gfdSystemGetTime);
#endif

#endif

#ifdef NON_MATCHING
// 14/40 words differ
void gfdLocalTime(gfdTime *pTime)
{
    s64 posix;
    s8 sec;
    s8 min;
    s8 hour;
    s8 mday;
    s8 mon;
    s16 year;
    s32 info[6];

    if (j__ZN2nn4time23StandardUserSystemClock14GetCurrentTimeEPNS0_9PosixTimeE_got(&posix) != 0 ||
        j__ZN2nn4time14ToCalendarTimeEPNS0_12CalendarTimeEPNS0_22CalendarAdditionalInfoERKNS0_9PosixTimeE_got(&year, info, &posix) != 0)
    {
        pTime->year = 0;
        pTime->wday = 0;
        pTime->sec = 0;
        pTime->min = 0;
        pTime->hour = 0;
        pTime->mday = 0;
        pTime->mon = 0;
        return;
    }
    pTime->sec = sec;
    pTime->min = min;
    pTime->hour = hour;
    pTime->mday = mday;
    pTime->mon = mon;
    pTime->year = year;
    pTime->wday = info[0];
}
#else
INCLUDE_ASM(gfdLocalTime);
#endif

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
#ifdef NON_MATCHING
// 14/32 words differ
u32 *gfdSemaphoreCreate(s32 initial_val, s32 max_val)
{
    u32 *pSem = (u32 *)gfdChipAllocCore(48);
    s32 result = j_sem_init_got((sem_t *)pSem, 0, initial_val);
    s32 count = 0;

    pSem[11] = initial_val;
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

#endif

INCLUDE_ASM(gfdSemaphoreWait);
INCLUDE_ASM(gfdSemaphorePost);
