#include "include_asm.h"
#include "lib/curl/Curl_5.h"

INCLUDE_ASM(Curl_resolverNoop); // __int64 Curl_resolverNoop()
INCLUDE_ASM(Curl_resolver_init); // int Curl_resolver_init(struct Curl_easy *, void **)
INCLUDE_ASM(j_Curl_SigloFree_0); // void j_Curl_SigloFree_0(void *a1)
INCLUDE_ASM(Curl_resolver_duphandle); // int Curl_resolver_duphandle(struct Curl_easy *, void **, void *)
INCLUDE_ASM(Curl_resolver_cancel); // void Curl_resolver_cancel(struct connectdata *)
INCLUDE_ASM(destroy_async_data); // void destroy_async_data(Curl_async *)
INCLUDE_ASM(Curl_resolver_kill); // void Curl_resolver_kill(struct connectdata *)
INCLUDE_ASM(Curl_resolver_wait_resolv); // int Curl_resolver_wait_resolv(struct connectdata *, struct Curl_dns_entry **)
INCLUDE_ASM(Curl_resolver_is_resolved); // int Curl_resolver_is_resolved(struct connectdata *, struct Curl_dns_entry **)
INCLUDE_ASM(Curl_resolver_getsock); // int Curl_resolver_getsock(connectdata *, int *, int)
INCLUDE_ASM(Curl_resolver_getaddrinfo); // Curl_addrinfo *Curl_resolver_getaddrinfo(connectdata *, char *, int, int *)
INCLUDE_ASM(Curl_asyncDataClear); // void *Curl_asyncDataClear(__int64 a1)
INCLUDE_ASM(getaddrinfo_thread); // __int64 getaddrinfo_thread(__int64 a1)
INCLUDE_ASM(Curl_addrinfo_callback); // int Curl_addrinfo_callback(struct connectdata *, int, struct Curl_addrinfo *)
INCLUDE_ASM(Curl_getaddrinfo); // struct Curl_addrinfo *Curl_getaddrinfo(struct connectdata *, const char *, int, int *)
INCLUDE_ASM(Curl_ipvalid); // bool Curl_ipvalid(struct connectdata *)
