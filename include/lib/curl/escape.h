#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool Curl_isunreserved(u8 a0);
char *curl_easy_unescape(Curl_easy *a0, const char *a1, s32 a2, s32 *a3);
s32 Curl_urldecode(Curl_easy *a0, const char *a1, u64 a2, char **a3, u64 *a4, bool a5);
void curl_free(void *a0);
#ifdef __cplusplus
}
#endif
