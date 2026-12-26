#include "include_asm.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdFiber.h"

INCLUDE_ASM(gfdThreadCreateEx);
INCLUDE_ASM(gfdThJobRunCallback);
void gfdThreadRelease(gfdThreadObject *pThread)
{
    j__ZN2nn2os13DestroyThreadEPNS0_10ThreadTypeE_got(pThread);
    if (pThread->pStack) {
        gfdMemFree(pThread->pStack);
    }
    gfdMemFree(pThread);
}

void gfdThreadResume(gfdThreadState *pThread)
{
    if (pThread->flags & 1) {
        j__ZN2nn2os11StartThreadEPNS0_10ThreadTypeE_got(pThread);
    }
}

#ifdef NON_MATCHING
// 1/6 words differ
s32 gfdThreadJoin(void *thread)
{
    j__ZN2nn2os10WaitThreadEPNS0_10ThreadTypeE_got(thread);
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 gfdThreadJoin(void *thread)
{
    j__ZN2nn2os10WaitThreadEPNS0_10ThreadTypeE_got(thread);
    return 0;
}
#else
INCLUDE_ASM(gfdThreadJoin);
#endif

#endif

INCLUDE_ASM(gfdThreadSetProcessor);
void gfdSleep(s32 us)
{
    j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got((s64)us * 1000);
}

#ifdef NON_MATCHING
// 7/15 words differ
void gfdYield(void)
{
    if (!j__ZN2nn2os15GetCurrentFiberEv_got() || (s64)gfdThreadMainThread != j__ZN2nn2os16GetCurrentThreadEv_got()) {
        j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(30000);
    } else {
        gfdFiberYield();
        j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(30000);
    }
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
void gfdYield(void)
{
    if (!j__ZN2nn2os15GetCurrentFiberEv_got() || (s64)gfdThreadMainThread != j__ZN2nn2os16GetCurrentThreadEv_got()) {
        j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(30000);
        return;
    }
    gfdFiberYield();
    j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(30000);
}
#else
INCLUDE_ASM(gfdYield);
#endif

#endif

s32 gfdIsMainThread(void)
{
    return (s64)gfdThreadMainThread == j__ZN2nn2os16GetCurrentThreadEv_got();
}

INCLUDE_ASM(gfdThreadSetMainThread);
INCLUDE_ASM(gfdScanIdentifier);
INCLUDE_ASM(needleXmlScannerDecodeText);
