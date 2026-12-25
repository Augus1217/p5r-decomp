#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
struct conncache
{
    u8 m_unk0[16]; ///< 0x0
    void *easy; ///< 0x10
    u8 m_unk18[24]; ///< 0x18
    s64 num_conn; ///< 0x30
    s64 next_connection_id; ///< 0x38
};
SIZE_ASSERT(conncache, 64);
OFFSET_ASSERT(conncache, m_unk0, 0);
OFFSET_ASSERT(conncache, easy, 16);
OFFSET_ASSERT(conncache, m_unk18, 24);
OFFSET_ASSERT(conncache, num_conn, 48);
OFFSET_ASSERT(conncache, next_connection_id, 56);

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_conncache_init(conncache *a0, s32 a1);
void free_bundle_hash_entry(void *a0) HIDDEN;
void Curl_conncache_destroy(conncache *a0);
void Curl_conncache_unlock(Curl_easy *a0);
u64 Curl_conncache_size(Curl_easy *a0);
s64 Curl_conncache_bundle_size(Curl_easy **a1);
connectbundle *Curl_conncache_find_bundle(connectdata *a0, conncache *a1);
s64 Curl_bundle_key_string(s64 a1, char *a2);
s32 Curl_conncache_add_conn(conncache *a0, connectdata *a1);
void Curl_bundle_destroy(connectbundle *a0);
curl_hash_element *Curl_conncache_remove_conn(curl_hash_element *result, u64 *a1, char a3);
curl_llist *Curl_bundle_remove_conn(s64 a1, s64 a2);
s32 Curl_conncache_foreach(Curl_easy *a1, curl_hash *a2, s64 a3, u32(*a4)(s64, s64));
bool Curl_conncache_return_conn(Curl_easy **a1);
Curl_easy **Curl_conncache_extract_oldest(Curl_easy *a1);
u64 *Curl_conncache_extract_bundle(s64 a1, s64 a2);
void Curl_conncache_close_all_connections(conncache *a0);
connectdata *Curl_conncache_find_first_connection(conncache *a0);
void Curl_conn_clear_bundle(s64 a1, s64 a2) HIDDEN;
#ifdef __cplusplus
}
#endif
