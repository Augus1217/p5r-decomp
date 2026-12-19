#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

#ifdef NON_MATCHING
// 1/13 words differ
s32 gfdDeviceRenderGetScreenWidth(void)
{
    f32 width = (s32)gfdDeviceGetWidthA();
    if (gfdDeviceRenderIsScreenScaleEnabled() & 1)
        return (s32)(width / gfdDeviceRenderGetScreenWidthScale());
    return (s32)width;
}

#else
INCLUDE_ASM(gfdDeviceRenderGetScreenWidth);
#endif

#ifdef NON_MATCHING
// 1/13 words differ
s32 gfdDeviceRenderGetScreenHeight(void)
{
    f32 height = (s32)gfdDeviceGetHeight();
    if (gfdDeviceRenderIsScreenScaleEnabled() & 1)
        return (s32)(height / gfdDeviceRenderGetScreenHeightScale());
    return (s32)height;
}

#else
INCLUDE_ASM(gfdDeviceRenderGetScreenHeight);
#endif

INCLUDE_ASM(j_gfdCameraWorldToScreenP3);
