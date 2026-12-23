#include "include_asm.h"
#include "app/camp/cmpDisplay.h"
#include "app/camp/cmpDrawEffect.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDrawBuffers.h"

INCLUDE_ASM(cmpInfoDraw);
s64 cmpMenuClose(s64 a1)
{
    j_cmpDrawResetStateCurrentPrio(a1);
    return cmpKeyHelpUpdate(0);
}

INCLUDE_ASM(cmpGaugeDrawBack);
#ifdef NON_MATCHING
// 16/17 words differ
s64 cmpDisplaySetResolution(cmpDisplayResolution *a0)
{
    s64 handle = appDeviceGetHandle();

    gfdDevInitIdTriple();
    appDeviceStateSetResolution(handle, a0->width, a0->height);
    appDeviceStateSetBit08(handle, 1);
    gfdDeviceDisplaySetMode((gfdDisplayMode *)a0);
}
#else
INCLUDE_ASM(cmpDisplaySetResolution);
#endif
