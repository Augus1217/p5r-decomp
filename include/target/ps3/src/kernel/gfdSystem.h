#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct gfdTime_tag
{
    s16 sec; ///< 0x0
    s16 min; ///< 0x2
    s16 hour; ///< 0x4
    s16 mday; ///< 0x6
    s16 mon; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 year; ///< 0xC
    s16 wday; ///< 0x10
    u8 unk12[2]; ///< 0x12
} gfdTime;
SIZE_ASSERT(gfdTime, 20);
OFFSET_ASSERT(gfdTime, sec, 0);
OFFSET_ASSERT(gfdTime, min, 2);
OFFSET_ASSERT(gfdTime, hour, 4);
OFFSET_ASSERT(gfdTime, mday, 6);
OFFSET_ASSERT(gfdTime, mon, 8);
OFFSET_ASSERT(gfdTime, unka, 10);
OFFSET_ASSERT(gfdTime, year, 12);
OFFSET_ASSERT(gfdTime, wday, 16);
OFFSET_ASSERT(gfdTime, unk12, 18);

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdSystemGetTime(void);
void gfdLocalTime(gfdTime *pTime);
s64 nxOsGetAvailableCoreMask(void);
s32 gfdAtomicIncrement(s32 *ptr);
s32 gfdAtomicDecrement(s32 *ptr);
s32 gfdAtomicAdd(void *a1, s64 a2);
s64 gfdAtomicAddressAdd(void *a1, s64 a2);
s64 gfdAtomicOr(void *a1, s64 a2);
s64 gfdAtomicAnd(void *a1, s64 a2);
void gfdMutexInitialize(u32 *pMutex);
void gfdMutexRelease(u32 *pMutex);
void gfdMutexLock(u32 *pMutex);
void gfdMutexUnlock(u32 *pMutex);
#ifdef __cplusplus
void gfdRecursiveMutexInitialize(nn::os::MutexType *pMutex);
#else
void gfdRecursiveMutexInitialize(void *pMutex);
#endif
#ifdef __cplusplus
void gfdSystemMutexInit(nn::os::MutexType *pMutex);
#else
void gfdSystemMutexInit(void *pMutex);
#endif
s64 j__ZN2nn2os5MutexD2Ev_0_0(s64 a1);
void gfdRecursiveMutexLock(u32 *pMutex);
void gfdRecursiveMutexUnlock(u32 *pMutex);
u32 *gfdSemaphoreCreate(s32 initial_val, s32 max_val);
s32 gfdSemaphoreWait(s64 a1, s32 timeout);
s64 gfdSemaphorePost(void *a0, s32 a1);
extern bool gfdSystemIsStarted HIDDEN;
extern s64 gfdSystemStartTick HIDDEN;
#ifdef __cplusplus
}
#endif
