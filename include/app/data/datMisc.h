#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 datGetRand(void);
u32 datGetRandInt(u32 limit);
#ifdef __cplusplus
}
#endif
