#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool Curl_is_absolute_url(const char *a0, char *a1, u64 a2);
Curl_URL *curl_url(void);
void curl_url_cleanup(Curl_URL *a0);
void url_free_parts(void **a1);
void **curl_url_dup(s64 a1);
s64 curl_url_get(char **a1, s32 a1_, void **a3, u32 a4);
s64 curl_url_set(void **a1, s32 a1_, char *a3, u32 a4);
#ifdef __cplusplus
}
#endif
