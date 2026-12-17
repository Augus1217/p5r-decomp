#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceRenderResolution.h"

INCLUDE_ASM(gfdDeviceRenderSetResolution); // __int64 gfdDeviceRenderSetResolution(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(gfdDeviceRenderSyncResolution); // __int64 gfdDeviceRenderSyncResolution()
INCLUDE_ASM(gfdDeviceRenderCreateSurface); // __int64 gfdDeviceRenderCreateSurface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
INCLUDE_ASM(gfdDeviceRenderReleaseSurface); // void gfdDeviceRenderReleaseSurface(gfdTexture_tag **a1)
