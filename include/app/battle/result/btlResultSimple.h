#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultSimpleStart(gfdTask *a0);
s64 btlResultSimpleUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void btlResultSimpleShutdown(gfdTask *a0) HIDDEN;
char btlResultSimpleCheckExist(void);
#ifdef __cplusplus
}
#endif
