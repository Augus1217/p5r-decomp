#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 adler32_z(u64 adler, const u8 *buf, u64 len);
u64 adler32(u64 a0, u8 *a1, u64 a2);
#ifdef __cplusplus
}
#endif
