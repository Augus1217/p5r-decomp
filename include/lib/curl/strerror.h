#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
const char *curl_easy_strerror(s32 a0);
const char *Curl_strerror(s32 a0, char *a1, u64 a2);
#ifdef __cplusplus
}
#endif
