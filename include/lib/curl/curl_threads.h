#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void Curl_thread_destroy(Curl_SigloThreadContext *a0);
s32 Curl_thread_join(Curl_SigloThreadContext **a0);
#ifdef __cplusplus
}
#endif
