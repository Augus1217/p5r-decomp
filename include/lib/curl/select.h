#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_wait_ms(s32 a0);
s32 Curl_socket_check(s32 a0, s32 a1, s32 a2, s64 a3);
s32 Curl_poll(pollfd *a0, u32 a1, s32 a2);
#ifdef __cplusplus
}
#endif
