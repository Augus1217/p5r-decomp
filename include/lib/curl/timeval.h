#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
struct timeval
{
    __time_t tv_sec; ///< 0x0
    __suseconds_t tv_usec; ///< 0x8
};
SIZE_ASSERT(timeval, 16);
OFFSET_ASSERT(timeval, tv_sec, 0);
OFFSET_ASSERT(timeval, tv_usec, 8);

#ifdef __cplusplus
extern "C" {
#endif
timeval Curl_now(void);
s32 Curl_timediff(s32 a1, s32 a2, s32 a3, s32 a4);
s32 Curl_timediff_us(s32 a1, s32 a2, s32 a3, s32 a4);
#ifdef __cplusplus
}
#endif
