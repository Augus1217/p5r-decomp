#pragma once

#include "types.h"
#include "forward.h"

struct timeval
{
    __time_t tv_sec;
    __suseconds_t tv_usec;
};
SIZE_ASSERT(timeval, 16);
OFFSET_ASSERT(timeval, tv_sec, 0);
OFFSET_ASSERT(timeval, tv_usec, 8);

#ifdef __cplusplus
extern "C" {
#endif
timeval Curl_now(void);
s64 Curl_timediff(s32 a1, s32 a1_, s32 a3, s32 a4);
s64 Curl_timediff_us(s32 a1, s32 a1_, s32 a3, s32 a4);
#ifdef __cplusplus
}
#endif
