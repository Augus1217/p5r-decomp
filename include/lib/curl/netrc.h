#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_parsenetrc(const char *a0, char **a1, char **a2, bool *a3, bool *a4, char *a5);
s32 curl_nnnifmGetCurrentProxySetting(s64 a1);
#ifdef __cplusplus
}
#endif
