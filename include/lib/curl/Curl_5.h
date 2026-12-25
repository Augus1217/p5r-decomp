#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
struct Curl_async
{
    s64 hostname; ///< 0x0
    u8 m_unk8[24]; ///< 0x8
    s64 os_specific; ///< 0x20
};
SIZE_ASSERT(Curl_async, 40);
OFFSET_ASSERT(Curl_async, hostname, 0);
OFFSET_ASSERT(Curl_async, m_unk8, 8);
OFFSET_ASSERT(Curl_async, os_specific, 32);

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_resolverNoop(void);
s32 Curl_resolver_init(Curl_easy *a0, void **a1);
void j_Curl_SigloFree_0(void *a1);
s32 Curl_resolver_duphandle(Curl_easy *a0, void **a1, void *a2);
void Curl_resolver_cancel(connectdata *a0);
void destroy_async_data(Curl_async *a0);
void Curl_resolver_kill(connectdata *a0);
s32 Curl_resolver_wait_resolv(connectdata *a0, Curl_dns_entry **a1);
s32 Curl_resolver_is_resolved(connectdata *a0, Curl_dns_entry **a1);
s32 Curl_resolver_getsock(connectdata *a0, s32 *a1, s32 a2);
Curl_addrinfo *Curl_resolver_getaddrinfo(connectdata *a0, char *a1, s32 a2, s32 *a3);
void *Curl_asyncDataClear(s64 a1);
s64 getaddrinfo_thread(s64 a1) HIDDEN;
s32 Curl_addrinfo_callback(connectdata *a0, s32 a1, Curl_addrinfo *a2);
Curl_addrinfo *Curl_getaddrinfo(connectdata *a0, const char *a1, s32 a2, s32 *a3);
bool Curl_ipvalid(connectdata *a0);
#ifdef __cplusplus
}
#endif
