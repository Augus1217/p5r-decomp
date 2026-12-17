#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_input_digest(connectdata *a0, bool a1, char *a2);
s32 Curl_output_digest(connectdata *a0, bool a1, u8 *a2, u8 *a3);
void Curl_digest_cleanup(Curl_easy *a0);
char *curl_nsd_resolve_hostname(const char *a1);
s64 nn_libcurl_nghttp2_put_uint16be(u16 *a1, u16 a1_);
#ifdef __cplusplus
}
#endif
