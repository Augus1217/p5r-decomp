#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultSimpleStart(gfdTask *a0);
s64 btlResultSimpleUpdate(gfdTask *id, f32 deltaTime);
void btlResultSimpleShutdown(gfdTask *a0);
char btlResultSimpleCheckExist(void);
#ifdef __cplusplus
}
#endif
