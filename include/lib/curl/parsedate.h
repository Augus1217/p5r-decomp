#pragma once

#include "types.h"
#include "forward.h"

struct tm
{
    s32 tm_sec;
    s32 tm_min;
    s32 tm_hour;
    s32 tm_mday;
    s32 tm_mon;
    s32 tm_year;
    s32 tm_wday;
    s32 tm_yday;
    s32 tm_isdst;
    u8 pad_24[4];
    s64 tm_gmtoff;
    const char *tm_zone;
};
SIZE_ASSERT(tm, 56);
OFFSET_ASSERT(tm, tm_sec, 0);
OFFSET_ASSERT(tm, tm_min, 4);
OFFSET_ASSERT(tm, tm_hour, 8);
OFFSET_ASSERT(tm, tm_mday, 12);
OFFSET_ASSERT(tm, tm_mon, 16);
OFFSET_ASSERT(tm, tm_year, 20);
OFFSET_ASSERT(tm, tm_wday, 24);
OFFSET_ASSERT(tm, tm_yday, 28);
OFFSET_ASSERT(tm, tm_isdst, 32);
OFFSET_ASSERT(tm, tm_gmtoff, 40);
OFFSET_ASSERT(tm, tm_zone, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 curl_getdate(char *a0, s64 *a1);
s32 Curl_gmtime(s64 a0, tm *a1);
#ifdef __cplusplus
}
#endif
