#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_share_lock(Curl_easy *a0, s32 a1, s32 a2);
s32 Curl_share_unlock(Curl_easy *a0, s32 a1);
#ifdef __cplusplus
}
#endif
