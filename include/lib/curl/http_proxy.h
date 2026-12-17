#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_proxy_connect(connectdata *a0, s32 a1);
s32 Curl_proxyCONNECT(connectdata *a0, s32 a1, const char *a2, s32 a3);
bool Curl_connect_complete(connectdata *a0);
bool Curl_connect_ongoing(connectdata *a0);
void Curl_connect_free(Curl_easy *a0);
#ifdef __cplusplus
}
#endif
