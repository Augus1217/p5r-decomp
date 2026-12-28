#include "include_asm.h"
#include "lib/curl/if2ip.h"

u32 Curl_ipv6_scope(const sockaddr *)
{
    return 0;
}

s32 Curl_if2ip(s32, u32, u32, const char *, char *, s32)
{
    return 0;
}
