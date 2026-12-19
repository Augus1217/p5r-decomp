#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 crc32(u64 a0, u8 *a1, u64 a2);
extern u64 CRC32_TABLE[256] HIDDEN;
#ifdef __cplusplus
}
#endif
