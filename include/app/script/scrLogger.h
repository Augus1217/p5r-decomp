#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 scrLoggerAddLogPre(scrTaskWork_s *a0);
s64 scrLoggerAddLogPost(scrTaskWork_s *a0, u64 a1, u64 a2);
#ifdef __cplusplus
}
#endif
