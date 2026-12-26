#include "include_asm.h"
#include "target/core/src/nxHid.h"
#include "target/ps3/src/nxHid.h"

s64 j_nxHidWriteVibration(s64 a1, s64 a2, s64 a3)
{
    return nxHidWriteVibration(a1, a2, a3);
}

INCLUDE_ASM(gameHidGetMotionValue0);
f32 gameHidGetMotionValue1(s32 index)
{
    return nxHidGetMotionValue1(index);
}

INCLUDE_ASM(j_nxHidGetSixAxisQuaternion);
s64 gameHidResetMotion(gfdPreviewRef *pRef)
{
    return nxHidResetMotion(pRef);
}

s64 gameHidGetTouchCount(s64 a1)
{
    return nxHidGetTouchCount(a1);
}

s64 gameHidGetTouchValue(s64 a1, s64 a2)
{
    return nxHidGetTouchValue(a1, a2);
}

INCLUDE_ASM(gameHidGetTouchScreenWidth);
INCLUDE_ASM(gameHidGetTouchScreenHeight);
#ifdef NON_MATCHING
// 40/40 words differ
extern u16 *gfdPadDigitalPress_ptr;
extern u8 *gfdPadAnalogAxisR_ptr;
extern u8 *gfdPadAnalogAxisL_ptr;

bool gfdPadIsInput(s32 padIndex)
{
    return gfdPadDigitalPress_ptr[padIndex] != 0
        || (u32)(gfdPadAnalogAxisR_ptr[padIndex * 2] - 118) > 20
        || (u32)(gfdPadAnalogAxisR_ptr[padIndex * 2 + 1] - 118) > 20
        || (u32)(gfdPadAnalogAxisL_ptr[padIndex * 2] - 118) > 20
        || (u32)(gfdPadAnalogAxisL_ptr[padIndex * 2 + 1] - 118) > 20;
}

#else
INCLUDE_ASM(gfdPadIsInput);
#endif

s64 gameHidGetPadStyle(s64 a1)
{
    return nxHidGetPadStyle(a1);
}

u8 j_gfdDevReturnZero0(s32 mode)
{
    return gfdDevReturnZero0();
}

INCLUDE_ASM(gfdSetRootData);
s32 gfdGetCameraState(void)
{
    return gfdCameraState;
}

s32 gfdIsSkipOverride()
{
    return 0;
}
