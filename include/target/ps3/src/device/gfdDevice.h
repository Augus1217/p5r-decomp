#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdDeviceRippleFlareParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pDrawCmd; ///< 0x8
} gfdDeviceRippleFlareParam;
SIZE_ASSERT(gfdDeviceRippleFlareParam, 16);
OFFSET_ASSERT(gfdDeviceRippleFlareParam, unk0, 0);
OFFSET_ASSERT(gfdDeviceRippleFlareParam, pDrawCmd, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDeviceRippleFlareRenderBegin(void);
s64 gfdDeviceRippleFlareRenderEnd(void);
s64 gfdDeviceRippleFlareRender(int32x4_t *a0, gfdDeviceRippleFlareParam *a1, s64 a2);
extern void *gfdRippleFlareBeginPtr HIDDEN;
#ifdef __cplusplus
}
#endif
