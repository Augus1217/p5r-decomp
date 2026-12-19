#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool Curl_ssl_config_matches(ssl_primary_config *a0, ssl_primary_config *a1);
bool Curl_clone_primary_ssl_config(ssl_primary_config *a0, ssl_primary_config *a1);
void Curl_free_primary_ssl_config(ssl_primary_config *a0);
s32 Curl_ssl_backend(void);
s32 Curl_ssl_init_backend(s64 a1);
s32 Curl_ssl_init(void);
void Curl_ssl_cleanup(void);
s32 Curl_ssl_move_state(s64 a1, s32 a2);
s32 Curl_sslCheckVersionParams(Curl_easy *a1);
s32 Curl_ssl_connect_nonblocking(connectdata *a0, s32 a1, bool *a2);
void Curl_ssl_kill_session(curl_ssl_session *a0);
void Curl_ssl_close_all(Curl_easy *a0);
s64 curlReturnZero(void);
void Curl_ssl_close(connectdata *a0, s32 a1);
curl_slist *Curl_ssl_engines_list(Curl_easy *a0);
s32 Curl_ssl_initsessions(Curl_easy *a0, u64 a1);
u64 Curl_ssl_version(char *a0, u64 a1);
s32 Curl_ssl_check_cxn(connectdata *a0);
bool Curl_ssl_data_pending(const connectdata *a0, s32 a1);
void Curl_ssl_free_certinfo(Curl_easy *a0);
s32 Curl_ssl_random(Curl_easy *a0, u8 *a1, u64 a2);
s64 Curl_sslGetTlsVersion(void);
s64 Curl_sslGetCipherList(void);
s32 Curl_ssl_tls13_ciphersuites(void);
void Curl_none_cleanup(void);
s32 Curl_none_shutdown(connectdata *a0, s32 a1);
s32 Curl_none_check_cxn(connectdata *a0);
s32 Curl_none_random(Curl_easy *a0, u8 *a1, u64 a2);
void Curl_none_close_all(Curl_easy *a0);
void Curl_none_session_free(void *a0);
bool Curl_none_data_pending(const connectdata *a0, s32 a1);
bool Curl_none_cert_status_request(void);
s32 Curl_none_set_engine(Curl_easy *a0, const char *a1);
s32 Curl_none_set_engine_default(Curl_easy *a0);
curl_slist *Curl_none_engines_list(Curl_easy *a0);
bool Curl_none_false_start(void);
s32 Curl_none_md5sum(u8 *a0, u64 a1, u8 *a2, u64 a3);
extern u64 Curl_ssl_backends[2] HIDDEN;
#ifdef __cplusplus
}
#endif
