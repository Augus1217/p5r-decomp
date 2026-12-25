#include "include_asm.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdFreeList.h"

INCLUDE_ASM(gfdDelayedProcQueue);
INCLUDE_ASM(gfdDelayedProcEnqueue);
INCLUDE_ASM(gfdDelayedProcEnqueue_0);
INCLUDE_ASM(gfdDeferredJobFlush);
INCLUDE_ASM(gfdDeferredJobRun);
s32 gfdDelayedProcGetDelayFrame(void)
{
    gfdGlobal *global = appResrcSysBase;
    s32 delay = global->gfdDeferredJobList;
    return global->unk2DF8 + delay;
}

s32 gfdDelayedProcGetDelayForceFrame(void)
{
    return appResrcSysBase->unk2DF8;
}

u32 gfdDeferredJobPending(void)
{
    return appResrcSysBase->gfdSystemBase;
}
