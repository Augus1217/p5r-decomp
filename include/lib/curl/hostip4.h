#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
Curl_addrinfo *Curl_ipv4_resolve_r(char *a0, s32 a1, nnsocketResolverOption *a2, u64 a3);
#ifdef __cplusplus
}
#endif
