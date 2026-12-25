#include "include_asm.h"
#include "app/resource/appResrc_3.h"
#include "app/data/datGlobal.h"
#include "app/field/fldMain.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(appResrcIsNoMovie);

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
INCLUDE_ASM(fldEmyBaseTimerUpdateInput);
INCLUDE_ASM(fldEmyBaseTimerTickIdle);
INCLUDE_ASM(fldEmyBaseTimerUpdateIdle);
INCLUDE_ASM(fldEmyBaseTimerUpdate);
