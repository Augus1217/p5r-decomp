#include "include_asm.h"
#include "app/resource/appResrc_3.h"
#include "app/data/datGlobal.h"
#include "app/field/fldMain.h"
#include "target/core/src/gfd.h"

s32 appResrcIsNoMovie()
{
    return 0;
}

s32 appResrcIsMcaFullBody()
{
    return 1;
}

s32 appResrcIsMcaUpperBody()
{
    return 1;
}

s64 appResrcIsMcaLowerBody()
{
    return 1;
}

s64 appResrcIsMcaHair()
{
    return 1;
}

s32 appResrcIsMcaFace()
{
    return 1;
}

s32 appResrcIsMcaCostume()
{
    return 1;
}

void appResrcIdleUpdate(void)
{
    if ((appResrcCheckAnyInput() & 1) == 0 && gfdGetLoopCounter() != s_appResrcIdleLastLoop) {
        s_appResrcIdleLastLoop = gfdGetLoopCounter();
        if (!datGetFlag(0x5000010E)) {
            fldEmyBaseTimerAddSec(7, gfdGetDeltaTime());
        }
    }
}

INCLUDE_ASM(appResrcCheckAnyInput);
#ifdef NON_MATCHING
// 9/22 words differ
f64 fldEmyBaseTimerUpdateInput(void)
{
    f64 result;

    if ((appResrcCheckAnyInput() & 1) != 0 && gfdGetLoopCounter() != fldEmyBaseTimerInputLoopCounter) {
        fldEmyBaseTimerInputLoopCounter = gfdGetLoopCounter();
        if (!datGetFlag(0x5000010E)) {
            fldEmyBaseTimerAddSec(3, gfdGetDeltaTime());
        }
    }
    return result;
}

#else
INCLUDE_ASM(fldEmyBaseTimerUpdateInput);
#endif

#ifdef NON_MATCHING
// 9/22 words differ
f64 fldEmyBaseTimerTickIdle(void)
{
    if (!(appResrcCheckAnyInput() & 1) && gfdGetLoopCounter() != fldEmyBaseLastLoopCount) {
        fldEmyBaseLastLoopCount = gfdGetLoopCounter();
        if (!datGetFlag(0x5000010E)) {
            fldEmyBaseTimerAddSec(4, gfdGetDeltaTime());
        }
    }
}

#else
INCLUDE_ASM(fldEmyBaseTimerTickIdle);
#endif

#ifdef NON_MATCHING
// 9/22 words differ
f64 fldEmyBaseTimerUpdateIdle(void)
{
    if (!(appResrcCheckAnyInput() & 1) && gfdGetLoopCounter() != fldEmyBaseTimerIdleLoopCounter) {
        fldEmyBaseTimerIdleLoopCounter = gfdGetLoopCounter();
        if (!datGetFlag(0x5000010E)) {
            fldEmyBaseTimerAddSec(5, gfdGetDeltaTime());
        }
    }
}

#else
INCLUDE_ASM(fldEmyBaseTimerUpdateIdle);
#endif

INCLUDE_ASM(fldEmyBaseTimerUpdate);
