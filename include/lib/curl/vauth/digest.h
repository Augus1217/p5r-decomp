#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool Curl_auth_digest_get_pair(const char *a0, char *a1, char *a2, const char **a3);
bool Curl_auth_is_digest_supported(void);
s64 Curl_auth_decode_digest_http_message(char *a0, digestdata *a1);
void Curl_auth_digest_cleanup(digestdata *a0);
s32 Curl_auth_create_digest_http_message(Curl_easy *a0, const char *a1, const char *a2, const u8 *a3, const u8 *a4, digestdata *a5, char **a6, u64 *a7);
s32 Curl_sasl_create_digest_http_message(SessionHandle *a0, char *a1, char *a2, u8 *a3, u8 *a4, digestdata *a5, char **a6, u64 *a7);
s64 auth_digest_md5_to_ascii(s64 source, char *dest) HIDDEN;
s64 auth_digest_sha256_to_ascii(s64 source, char *dest) HIDDEN;
#ifdef __cplusplus
}
#endif
