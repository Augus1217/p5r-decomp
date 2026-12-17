#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 base64_encode(s64 a1, const char *a1_, size_t a3, const char **a4, size_t *a5);
s32 Curl_base64url_encode(Curl_easy *a0, const char *a1, u64 a2, char **a3, u64 *a4);
#ifdef __cplusplus
}
#endif
