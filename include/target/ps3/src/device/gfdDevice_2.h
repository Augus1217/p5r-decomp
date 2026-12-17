#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdDeviceSaveCreate(void);
s64 gfdDeviceSaveRelease(void);
s64 gfdDeviceSaveHandleIsRegistered(s64 a1);
s64 gfdDeviceSaveHandleUnregister(s64 a1);
#ifdef __cplusplus
}
#endif
