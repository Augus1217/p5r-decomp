#include "include_asm.h"
#include "target/ps3/src/gfdPS3.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdFiber.h"

INCLUDE_ASM(gfdExecute);
#ifdef NON_MATCHING
// 2/13 words differ
s32 gfdSystemFiberEntry(void *a0)
{
    u8 *flags = &appResrcSysBase->sysFlags;

    for (;;)
    {
        gfdDevFileUpdate();
        gfdFiberYield();
        if (!(*flags & 2))
        {
            break;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(gfdSystemFiberEntry);
#endif

INCLUDE_ASM(gfdMainLoopFiberEntry);
INCLUDE_ASM(gfdSecondsToTicks);
INCLUDE_ASM(gfdTicksToSeconds);
