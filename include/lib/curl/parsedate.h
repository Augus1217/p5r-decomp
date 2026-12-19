#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
struct tm
{
    s32 tm_sec; ///< 0x0
    s32 tm_min; ///< 0x4
    s32 tm_hour; ///< 0x8
    s32 tm_mday; ///< 0xC
    s32 tm_mon; ///< 0x10
    s32 tm_year; ///< 0x14
    s32 tm_wday; ///< 0x18
    s32 tm_yday; ///< 0x1C
    s32 tm_isdst; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 tm_gmtoff; ///< 0x28
    const char *tm_zone; ///< 0x30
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
extern u8 tz[828] HIDDEN;
extern s32 curl_month_day_offsets[12] HIDDEN;
#ifdef __cplusplus
}
#endif
