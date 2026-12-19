#include "include_asm.h"
#include "app/resource/appResrc_3.h"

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

INCLUDE_ASM(appResrcIdleUpdate);
INCLUDE_ASM(appResrcCheckAnyInput);
INCLUDE_ASM(fldEmyBaseTimerUpdateInput);
INCLUDE_ASM(fldEmyBaseTimerTickIdle);
INCLUDE_ASM(fldEmyBaseTimerUpdateIdle);
INCLUDE_ASM(fldEmyBaseTimerUpdate);
