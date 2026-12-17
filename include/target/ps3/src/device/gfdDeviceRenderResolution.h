#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDeviceRenderSetResolution(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 gfdDeviceRenderSyncResolution(void);
s64 gfdDeviceRenderCreateSurface(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
void gfdDeviceRenderReleaseSurface(gfdTexture_tag **a1);
#ifdef __cplusplus
}
#endif
