#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdEffectInitialize(void);
s64 gfdEffectAllocCallback(s64 a1, s64 a1_);
s64 gfdEffectFreeCallback(s64 a1, s64 a1_);
void gfdEffectRelease(void);
#ifdef __cplusplus
}
#endif
