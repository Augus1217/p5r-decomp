#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_5.h"
#include "target/core/src/graphics/gfdRenderDevice.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/ResourceArray.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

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

gfdIdTriple gfdDevInitIdTriple(void)
{
    gfdIdTriple result;

    result.id = 0;
    result.pDesc = -1;
    result.pState = -1;
    return result;
}

#ifdef NON_MATCHING
// 9/10 words differ
void gfdDeviceDisplaySetMode(gfdDisplayMode *pMode)
{
    gfdGlobal *g = &gfdGlb;
    s64 mode = pMode->mode;
    s64 format = pMode->format;

    g->gfdResetHead = (void *)pMode->value;
    g->gfdDeviceRenderSetting36 = (void *)format;
    g->gfdResetTail = (void *)mode;
    g->pad2BA8[0] = 1;
}

#else
#ifdef NON_MATCHING
// 9/10 words differ
void gfdDeviceDisplaySetMode(gfdDisplayMode *pMode)
{
    gfdGlobal *g = &gfdGlb;
    s64 mode = pMode->mode;
    s64 format = pMode->format;
    g->gfdResetHead = (void *)pMode->value;
    g->gfdDeviceRenderSetting36 = (void *)format;
    g->gfdResetTail = (void *)mode;
    g->pad2BA8[0] = 1;
}

#else
#ifdef NON_MATCHING
// 9/11 words differ
void gfdDeviceDisplaySetMode(gfdDisplayMode *pMode)
{
    gfdGlobal *g = &gfdGlb;
    s64 mode = pMode->mode;
    g->gfdResetHead = reinterpret_cast<void *>(pMode->value);
    g->gfdResetTail = reinterpret_cast<void *>(mode);
    g->gfdDeviceRenderSetting36 = reinterpret_cast<void *>(pMode->format);
    g->pad2BA8[0] = 1;
}

#else
#ifdef NON_MATCHING
// 10/11 words differ
void gfdDeviceDisplaySetMode(gfdDisplayMode *pMode)
{
    s64 mode = pMode->mode;
    s64 format = pMode->format;
    s64 value = pMode->value;

    gfdGlb.gfdResetHead = (void *)value;
    gfdGlb.gfdDeviceRenderSetting36 = (void *)format;
    gfdGlb.gfdResetTail = (void *)mode;
    gfdGlb.pad2BA8[0] = 1;
}
#else
INCLUDE_ASM(gfdDeviceDisplaySetMode);
#endif

#endif

#endif

#endif

s64 gfdDevReturnZero4()
{
    return 0;
}

s64 gfdRenderDevice::Release()
{
    hh::needle::ReleaseNoop((s64)this);
    return needleFree((s64)this);
}

s64 gfdRenderDevice::SetPreview(s64 a0)
{
    return GetPreviewRef()->SetPreview(a0);
}

s64 gfdRenderDevice::SetViewport(s64 a0)
{
    return GetPreviewContext()->SetViewport(a0);
}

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
s32 gfdDevReturnZero6()
{
    return 0;
}

#endif
