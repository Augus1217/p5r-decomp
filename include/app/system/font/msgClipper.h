#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 TaskClipperCreate(gfdTask *a0);
s64 taskUpdate_1(gfdTask *a0, f32 a1);
s64 itfTutorialFree(gfdTask *a0);
extern gfdTask *pGlobalWork HIDDEN;
#ifdef __cplusplus
}
#endif
