#include "include_asm.h"
#include "target/ps3/src/nxHid.h"

INCLUDE_ASM(nxHidInitialize);
INCLUDE_ASM(nxHidReadNpad);
INCLUDE_ASM(nxHidSetupVibration);
INCLUDE_ASM(nxHidFinalize);
INCLUDE_ASM(nxHidReadPads);
INCLUDE_ASM(nxHidWriteVibration);
INCLUDE_ASM(nxHidGetMotionValue0);
INCLUDE_ASM(nxHidGetMotionValue1);
INCLUDE_ASM(nxHidGetSixAxisQuaternion);
INCLUDE_ASM(nxHidResetMotion);
INCLUDE_ASM(nxHidGetPadStyle);
u8 gfdDevReturnZero0()
{
    return 0;
}

INCLUDE_ASM(nxHidUpdate);
INCLUDE_ASM(nxHidGetTouchCount);
INCLUDE_ASM(nxHidGetTouchValue);
INCLUDE_ASM(nxHidGetTouchScreenWidth);
INCLUDE_ASM(nxHidGetTouchScreenHeight);
