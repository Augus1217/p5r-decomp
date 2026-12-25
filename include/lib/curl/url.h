#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void Curl_freeset(Curl_easy *a0);
s32 Curl_close(Curl_easy *a0);
void Curl_free_request_state(Curl_easy *a0);
void Curl_free_userdefined(s64 a1);
s32 Curl_init_userdefined(Curl_easy *a0);
s32 Curl_open(Curl_easy **a0);
s32 Curl_disconnect(Curl_easy *a1, s64 a2, char a3);
void conn_free(s64 a1);
s32 Curl_removeHandleFromPipeline(SessionHandle *a0, curl_llist *a1);
void Curl_getoff_all_pipelines(Curl_easy *a0, connectdata *a1);
s32 Curl_connected_proxy(connectdata *a0, s32 a1);
void Curl_verboseconnect(connectdata *a0);
s32 Curl_protocol_connecting(connectdata *a0, bool *a1);
s32 Curl_protocol_doing(connectdata *a0, bool *a1);
s32 Curl_protocol_connect(connectdata *a0, bool *a1);
u8 **Curl_builtin_scheme(u8 *a1);
s32 Curl_uc_to_curlcode(s32 a0);
s32 Curl_parse_login_details(const char *a0, const u64 a1, char **a2, char **a3, char **a4);
s32 Curl_setup_conn(connectdata *a0, bool *a1);
s32 Curl_connect(Curl_easy *a0, bool *a1, bool *a2);
s32 create_conn(Curl_easy *a0, connectdata **a1, bool *a2);
s32 Curl_init_do(Curl_easy *a0, connectdata *a1);
s32 Curl_pipeline_want_flags(s64 a1, s64 a2);
size_t strip_trailing_dot(size_t result);
void Curl_noop(void) HIDDEN;
s32 parse_proxy(Curl_easy *a1, s64 a2, const char *a3, s32 a4);
s64 find_dead_conn(s64 a1, u64 *a2) HIDDEN;
s32 call_disconnect_if_dead(s64 a1, Curl_easy *a2);
s64 Curl_bitmask_filter(s64 result);
bool Curl_conn_key_equal(s64 a1, s64 a2);
extern u8 CURL_ASTERISK_STRING[2] HIDDEN;
extern u32 curl_uc_to_curlcode_table[4] HIDDEN;
#ifdef __cplusplus
}
#endif
