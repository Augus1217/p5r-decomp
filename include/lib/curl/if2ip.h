#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 Curl_ipv6_scope(const sockaddr *a0);
s32 Curl_if2ip(s32 a0, u32 a1, u32 a2, const char *a3, char *a4, s32 a5);
#ifdef __cplusplus
}
#endif
