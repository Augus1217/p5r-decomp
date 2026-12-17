#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void Curl_sha256it(u8 *a0, const u8 *a1);
u64 sha512_transform(s64 state, s64 block);
#ifdef __cplusplus
}
#endif
