#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDeviceRenderSetResolution(s64 a1, s64 a2, s64 a3, s64 a4);
s32 gfdDeviceRenderSyncResolution(void);
s64 gfdDeviceRenderCreateSurface(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
void gfdDeviceRenderReleaseSurface(gfdTexture **pSurface) HIDDEN;
#ifdef __cplusplus
}
#endif
