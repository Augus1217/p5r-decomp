#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
struct curl_llist
{
    s64 head; ///< 0x0
    s64 tail; ///< 0x8
    s64 dtor; ///< 0x10
    s64 size; ///< 0x18
};
SIZE_ASSERT(curl_llist, 32);
OFFSET_ASSERT(curl_llist, head, 0);
OFFSET_ASSERT(curl_llist, tail, 8);
OFFSET_ASSERT(curl_llist, dtor, 16);
OFFSET_ASSERT(curl_llist, size, 24);

#ifdef __cplusplus
extern "C" {
#endif
Curl_multi *Curl_multi_handle(s32 a0, s32 a1);
void multi_freeamsg(void *a0, void *a1) HIDDEN;
s32 curl_multi_add_handle(Curl_multi *a0, Curl_easy *a1);
Curl_easy *multistate(Curl_easy *data, s32 state);
void Curl_expire(Curl_easy *a0, s64 a1, s32 a2);
s64 Curl_update_timer(Curl_multi *multi);
s32 curl_multi_remove_handle(Curl_multi *a0, Curl_easy *a1);
void Curl_expire_clear(Curl_easy *a0);
s32 multi_done(Curl_easy *data, u32 status, char premature);
s64 singlesocket(s64 a1, curl_llist_element *a2);
bool Curl_pipeline_wanted(const Curl_multi *a0, s32 a1);
void Curl_attach_connnection(Curl_easy *a0, connectdata *a1);
s64 multi_getsock(Curl_easy *data, s32 *socks);
s32 Curl_multi_wait(Curl_multi *a0, curl_waitfd *a1, u32 a2, s32 a3, s32 *a4, bool *a5);
u64 *Curl_multi_timeout_ms(Curl_multi *multi, s64 *timeout_ms);
s32 Curl_multi_add_perform(Curl_multi *a0, Curl_easy *a1, connectdata *a2);
s32 curl_multi_perform(Curl_multi *a0, s32 *a1);
s32 multi_runsingle(s64 a1, __time_t a2, __suseconds_t a3, s64 a4);
s64 add_next_timeout(s64 result, s32 a1, s64 a3, s64 a4);
s32 curl_multi_cleanup(Curl_multi *a0);
CURLMsg *curl_multi_info_read(Curl_multi *a0, s32 *a1);
void Curl_updatesocket(Curl_easy *a0);
void Curl_multi_closed(Curl_easy *a0, s32 a1);
s32 curl_multi_setopt(Curl_multi *a0, s32 a1, ...);
s32 curl_multi_timeout(Curl_multi *a0, s64 *a1);
curl_llist *Curl_expire_remove_id(curl_llist *multi, s32 id);
curl_llist *j_Curl_expire_remove_id(curl_llist *multi, s32 id);
u64 Curl_multi_max_host_connections(Curl_multi *a0);
s64 Curl_connGetEasy(s64 conn);
s64 Curl_multi_content_length_penalty_size(Curl_multi *a0);
s64 Curl_multi_chunk_length_penalty_size(Curl_multi *a0);
curl_llist *Curl_multi_pipelining_site_bl(Curl_multi *a0);
curl_llist *Curl_multi_pipelining_server_bl(Curl_multi *a0);
void Curl_set_in_callback(Curl_easy *a0, bool a1);
bool Curl_is_in_callback(Curl_easy *a0);
u64 sh_hash(s32 *key, s64 key_len, u64 slots) HIDDEN;
bool sh_compare(s32 *k1, s64 k1_len, s32 *k2) HIDDEN;
void j_Curl_SigloFree(void *a1) HIDDEN;
void Curl_detach_connection(Curl_easy *data);
void move_pending_to_connect(curl_llist *a1);
extern s64(*Curl_multi_state_ops[2])(void) HIDDEN;
#ifdef __cplusplus
}
#endif
