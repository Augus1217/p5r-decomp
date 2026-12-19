#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void Curl_version_init(void);
char *curl_version(void);
curl_version_info_data *curl_version_info(s32 a0);
s64 curl_inflateInit2(u64 *a1, s32 a2, u8 *a3, s32 a4);
s64 curl_inflateInit(u64 *a1, u8 *a2, s32 a3);
extern char curl_ssl_version_buf[81] HIDDEN;
#ifdef __cplusplus
}
#endif
