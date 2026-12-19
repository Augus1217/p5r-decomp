#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdEffectInitialize(void);
s64 gfdEffectAllocCallback(s64 a1, s64 a2);
s64 gfdEffectFreeCallback(s64 a1, s64 a2);
void gfdEffectRelease(void);
#ifdef __cplusplus
}
#endif
