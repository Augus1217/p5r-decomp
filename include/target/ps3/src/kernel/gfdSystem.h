#pragma once

#include "types.h"
#include "forward.h"

struct gfdTime_tag
{
    s16 sec;
    s16 min;
    s16 hour;
    s16 mday;
    s16 mon;
    u8 unka[2];
    s32 year;
    s16 wday;
    u8 unk12[2];
};
SIZE_ASSERT(gfdTime_tag, 20);
OFFSET_ASSERT(gfdTime_tag, sec, 0);
OFFSET_ASSERT(gfdTime_tag, min, 2);
OFFSET_ASSERT(gfdTime_tag, hour, 4);
OFFSET_ASSERT(gfdTime_tag, mday, 6);
OFFSET_ASSERT(gfdTime_tag, mon, 8);
OFFSET_ASSERT(gfdTime_tag, unka, 10);
OFFSET_ASSERT(gfdTime_tag, year, 12);
OFFSET_ASSERT(gfdTime_tag, wday, 16);
OFFSET_ASSERT(gfdTime_tag, unk12, 18);

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdSystemGetTime(void);
void gfdLocalTime(gfdTime_tag *pTime);
s64 nxOsGetAvailableCoreMask(void);
s32 gfdAtomicIncrement(s32 *ptr);
s32 gfdAtomicDecrement(s32 *ptr);
s64 gfdAtomicAdd(void *a1, s64 a1_);
s64 gfdAtomicAddressAdd(void *a1, s64 a1_);
s64 gfdAtomicOr(void *a1, s64 a1_);
s64 gfdAtomicAnd(void *a1, s64 a1_);
void gfdMutexInitialize(u32 *pMutex);
void gfdMutexRelease(u32 *pMutex);
void gfdMutexLock(u32 *pMutex);
void gfdMutexUnlock(u32 *pMutex);
s64 gfdRecursiveMutexInitialize(s64 a1);
s64 gfdSystemMutexInit(s64 a1);
s64 j__ZN2nn2os5MutexD2Ev_0_0(s64 a1);
void gfdRecursiveMutexLock(u32 *pMutex);
void gfdRecursiveMutexUnlock(u32 *pMutex);
u32 *gfdSemaphoreCreate(s32 initial_val, s32 max_val);
s64 gfdSemaphoreWait(s64 a1, s64 a1_);
s64 gfdSemaphorePost(void *a0, s32 a1);
#ifdef __cplusplus
}
#endif
