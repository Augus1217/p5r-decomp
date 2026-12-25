#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char *Curl_checkheaders(const connectdata *a0, const char *a1);
s32 Curl_get_upload_buffer(Curl_easy *a0);
s32 Curl_fillreadbuffer(s64 *a1, u64 a2, u64 *a3);
size_t readmem_read(void *buffer, s64 size, s64 nitems, s64 conn) HIDDEN;
s32 Curl_readrewind(connectdata *a0);
bool Curl_meets_timecondition(Curl_easy *a0, s64 a1);
s32 Curl_readwrite(connectdata *a0, Curl_easy *a1, bool *a2, bool *a3);
void Curl_init_CONNECT(Curl_easy *a0);
s32 Curl_pretransfer(Curl_easy *a0);
s32 Curl_posttransfer(Curl_easy *a0);
s32 Curl_follow(Curl_easy *a0, char *a1, s32 a2);
s32 Curl_retry_request(connectdata *a0, char **a1);
void Curl_setup_transfer(Curl_easy *a0, s32 a1, s64 a2, bool a3, s32 a4);
s32 Curl_send_done_rewind(connectdata *a1, s64 a2);
#ifdef __cplusplus
}
#endif
