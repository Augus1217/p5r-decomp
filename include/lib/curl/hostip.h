#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
struct Curl_dns_entry
{
    s64 addr; ///< 0x0
};
SIZE_ASSERT(Curl_dns_entry, 8);
OFFSET_ASSERT(Curl_dns_entry, addr, 0);

#ifdef __cplusplus
extern "C" {
#endif
curl_hash *Curl_global_host_cache_init(void);
void freednsentry(void *a0) HIDDEN;
void Curl_global_host_cache_dtor(void);
s32 Curl_num_addresses(const Curl_addrinfo *a0);
const char *Curl_printable_address(const Curl_addrinfo *a0, char *a1, u64 a2);
void Curl_hostcache_prune(Curl_easy *a0);
Curl_dns_entry *Curl_fetch_addr(connectdata *a0, char *a1, s32 a2);
Curl_dns_entry *fetch_addr(connectdata *a0, char *a1, s32 a2);
Curl_dns_entry *Curl_cache_addr(SessionHandle *a0, Curl_addrinfo *a1, char *a2, s32 a3);
s64 create_hostcache_id(const char *a1, s32 a2, char *a3);
s32 Curl_resolv(connectdata *a0, char *a1, s32 a2, Curl_dns_entry **a3);
s32 Curl_resolv_check(connectdata *a0, Curl_dns_entry **a1);
s32 Curl_resolv_timeout(connectdata *a0, char *a1, s32 a2, Curl_dns_entry **a3, s64 a4);
void Curl_resolv_unlock(Curl_easy *a0, Curl_dns_entry *a1);
s32 Curl_mk_dnscache(curl_hash *a0);
void Curl_hostcache_clean(Curl_easy *a0, curl_hash *a1);
s32 Curl_loadhostpairs(Curl_easy *a0);
s32 Curl_once_resolved(connectdata *a0, bool *a1);
s64 Curl_always_true(void) HIDDEN;
extern curl_hash hostname_cache HIDDEN;
#ifdef __cplusplus
}
#endif
