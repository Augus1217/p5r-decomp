#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 Curl_doh(u64 *a1, s64 a2, s32 a3, u32 *a4);
s32 doh_req_send(Curl_easy *a0, s64 a1, s32 a2, const char *a3, const char *a4, Curl_multi *a5, s64 a6);
s32 Curl_doh_is_resolved(connectdata *a0, Curl_dns_entry **a1);
s32 doh_decode(s64 a1, u64 a2, s32 a3, u32 *a4);
size_t doh_write_cb(const void *ptr, size_t size, size_t nmemb, dynbuf *s) HIDDEN;
s64 doh_done_cb(s64 a1, s32 a2) HIDDEN;
s32 Curl_dyn_addn(s64 a1, const void *a2, size_t a3);
extern const char Curl_dot[0] HIDDEN;
#ifdef __cplusplus
}
#endif
