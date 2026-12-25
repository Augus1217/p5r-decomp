#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_3.h"

void gfdDevCsNop0(void)
{
}

void gfdDevCsNop1()
{
}

void gfdDevCsNop2(void)
{
}

s32 gfdDevCsReturnZero0()
{
    return 0;
}

void gfdDevCsNop3(void)
{
}

#ifdef NON_MATCHING
// 2/3 words differ
const char *gfdDevCsGetEmptyString(void)
{
    return "";
}

#else
INCLUDE_ASM(gfdDevCsGetEmptyString);
#endif

s32 gfdDevCsReturnZero1()
{
    return 0;
}

INCLUDE_ASM(nxHidIsPadStyle1);
INCLUDE_ASM(_ZN17gfdVibrationGraphD1Ev);
INCLUDE_ASM(_ZN17gfdVibrationGraphD0Ev);
INCLUDE_ASM(nxHidControllerSupportThread);
INCLUDE_ASM(_ZN15gfdBufferStreamD0Ev);
