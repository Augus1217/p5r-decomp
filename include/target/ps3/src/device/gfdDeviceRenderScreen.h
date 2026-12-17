#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 gfdDeviceRenderGetScreenWidth(void);
s32 gfdDeviceRenderGetScreenHeight(void);
s64 j_gfdCameraWorldToScreenP3(s64 a1, s64 a1_, s64 a3);
#ifdef __cplusplus
}
#endif
