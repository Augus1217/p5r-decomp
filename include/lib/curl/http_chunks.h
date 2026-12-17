#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void Curl_httpchunk_init(connectdata *a0);
s32 Curl_httpchunk_read(connectdata *a0, char *a1, s64 a2, s64 *a3);
const char *Curl_chunked_strerror(s32 a0);
#ifdef __cplusplus
}
#endif
