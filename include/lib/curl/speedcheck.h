#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void Curl_speedinit(Curl_easy *a0);
s64 Curl_speedcheck(Curl_easy *a1, s64 a1_, s64 a3);
#ifdef __cplusplus
}
#endif
