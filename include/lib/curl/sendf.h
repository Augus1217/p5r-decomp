#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool Curl_recv_has_postponed_data(connectdata *a0, s32 a1);
void Curl_infof(Curl_easy *a0, const char *a1, ...);
s32 Curl_debug(Curl_easy *a0, s32 a1, char *a2, u64 a3);
void Curl_failf(Curl_easy *a0, const char *a1, ...);
s32 Curl_write(connectdata *a0, s32 a1, void *a2, u64 a3, s64 *a4);
s64 Curl_send_plain(connectdata *a0, s32 a1, void *a2, u64 a3, s32 *a4);
s32 Curl_write_plain(connectdata *a0, s32 a1, void *a2, u64 a3, s64 *a4);
s64 Curl_recv_plain(connectdata *a0, s32 a1, char *a2, u64 a3, s32 *a4);
s32 Curl_client_write(connectdata *a0, s32 a1, char *a2, u64 a3);
s32 Curl_read_plain(s32 a0, char *a1, u64 a2, s64 *a3);
s32 Curl_read(connectdata *a0, s32 a1, char *a2, u64 a3, s64 *a4);
s64 Curl_SigloStoreWrite(Curl_easy *data, s32 id, void *buf, size_t len);
#ifdef __cplusplus
}
#endif
