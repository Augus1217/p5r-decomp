#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_rand(Curl_easy *a0, u8 *a1, u64 a2);
s32 Curl_rand_hex(Curl_easy *a0, u8 *a1, u64 a2);
#ifdef __cplusplus
}
#endif
