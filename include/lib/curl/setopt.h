#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_setstropt(char **a0, const char *a1);
s32 curl_easy_setopt(Curl_easy *a0, s32 a1, ...);
s32 Curl_setopt(SessionHandle *a0, s32 a1, void *a2);
#ifdef __cplusplus
}
#endif
