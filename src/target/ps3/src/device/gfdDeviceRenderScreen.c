#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

s32 gfdDeviceRenderGetScreenWidth(void)
{
    f32 width = (s32)gfdDeviceGetWidthA();
    if (gfdDeviceRenderIsScreenScaleEnabled() & 1)
        return (s32)(width / gfdDeviceRenderGetScreenWidthScale());
    return (s32)width;
}


s32 gfdDeviceRenderGetScreenHeight(void)
{
    f32 height = (s32)gfdDeviceGetHeight();
    if (gfdDeviceRenderIsScreenScaleEnabled() & 1)
        return (s32)(height / gfdDeviceRenderGetScreenHeightScale());
    return (s32)height;
}


INCLUDE_ASM(j_gfdCameraWorldToScreenP3);
