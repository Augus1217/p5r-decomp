#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *Curl_memdup(void *a0, u64 a1);
void *Curl_saferealloc(void *a0, u64 a1);
#ifdef __cplusplus
}
#endif
