#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_blockread_all(connectdata *a0, s32 a1, char *a2, s64 a3, s64 *a4);
s32 Curl_SOCKS4(char *a0, char *a1, s32 a2, s32 a3, connectdata *a4, bool a5);
s32 Curl_SOCKS5(const char *a0, const char *a1, const char *a2, s32 a3, s32 a4, connectdata *a5);
#ifdef __cplusplus
}
#endif
