#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_5.h"

s32 gfdDevReturnZero2(void)
{
    return 0;
}

s32 gfdDevReturnZero3(void)
{
    return 0;
}

void gfdDevNop4(void)
{
}

void gfdDevNop5(void)
{
}

INCLUDE_ASM(gfdDevInitIdTriple);
INCLUDE_ASM(gfdDeviceDisplaySetMode);
s64 gfdDevReturnZero4()
{
    return 0;
}

INCLUDE_ASM(_ZN15gfdRenderDevice7ReleaseEv);
INCLUDE_ASM(_ZN15gfdRenderDevice10SetPreviewEl);
INCLUDE_ASM(_ZN15gfdRenderDevice11SetViewportEl);
void gfdDevNop6(s64 s64)
{
}

s64 gfdDevReturnZero5()
{
    return 0;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 gfdDevReturnZero6(void)
{
    return 0;
}
#else
INCLUDE_ASM(gfdDevReturnZero6);
#endif
