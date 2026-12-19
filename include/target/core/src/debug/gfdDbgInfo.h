#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdDbgInfoVisible(u32 flags);
extern u32 gfdDbgInfoSeed HIDDEN;
#ifdef __cplusplus
}
#endif
