#include "include_asm.h"
#include "lib/curl/hostip.h"

INCLUDE_ASM(Curl_global_host_cache_init);
INCLUDE_ASM(freednsentry);
INCLUDE_ASM(Curl_global_host_cache_dtor);
INCLUDE_ASM(Curl_num_addresses);
INCLUDE_ASM(Curl_printable_address);
INCLUDE_ASM(Curl_hostcache_prune);
INCLUDE_ASM(Curl_fetch_addr);
INCLUDE_ASM(fetch_addr);
INCLUDE_ASM(Curl_cache_addr);
INCLUDE_ASM(create_hostcache_id);
INCLUDE_ASM(Curl_resolv);
INCLUDE_ASM(Curl_resolv_check);
INCLUDE_ASM(Curl_resolv_timeout);
INCLUDE_ASM(Curl_resolv_unlock);
INCLUDE_ASM(Curl_mk_dnscache);
INCLUDE_ASM(Curl_hostcache_clean);
INCLUDE_ASM(Curl_loadhostpairs);
INCLUDE_ASM(Curl_once_resolved);
s64 Curl_always_true()
{
    return 1;
}
