#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdDeviceSaveCreate(void);
s64 gfdDeviceSaveRelease(void);
s32 gfdDeviceSaveHandleIsRegistered(s64 a1);
s32 gfdDeviceSaveHandleUnregister(s64 a1);
extern gfdDeviceSaveHandle *gfdDeviceSaveHandleList HIDDEN;
#ifdef __cplusplus
}
#endif
