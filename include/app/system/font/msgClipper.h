#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 TaskClipperCreate(gfdTask *pParent);
s64 taskUpdate_1(gfdTask *a0, f32 a1) HIDDEN;
void itfTutorialFree(gfdTask *a0) HIDDEN;
extern gfdTask *pGlobalWork HIDDEN;
#ifdef __cplusplus
}
#endif
