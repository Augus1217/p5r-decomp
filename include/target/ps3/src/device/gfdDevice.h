#pragma once

#include "types.h"
#include "forward.h"

struct gfdDeviceRippleFlareParam_tag
{
    u8 unk0[8];
    s64 pDrawCmd;
};
SIZE_ASSERT(gfdDeviceRippleFlareParam_tag, 16);
OFFSET_ASSERT(gfdDeviceRippleFlareParam_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRippleFlareParam_tag, pDrawCmd, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDeviceRippleFlareRenderBegin(void);
s64 gfdDeviceRippleFlareRenderEnd(void);
s64 gfdDeviceRippleFlareRender(int32x4_t *a0, gfdDeviceRippleFlareParam_tag *a1, s64 a2);
#ifdef __cplusplus
}
#endif
