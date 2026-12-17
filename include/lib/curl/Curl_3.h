#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
struct MD5_context
{
    u64 bitCount; ///< 0x0
    u64 state; ///< 0x8
};
SIZE_ASSERT(MD5_context, 16);
OFFSET_ASSERT(MD5_context, bitCount, 0);
OFFSET_ASSERT(MD5_context, state, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 Curl_ssl_md5sum_init(void);
u64 curl_sslVersionString(void *a1, u64 a1_);
s64 Curl_ssl_set_opt(s64 a1, u32 a1_);
s64 Curl_ssl_set_param(s64 a1, u32 a1_, s64 a3);
s64 Curl_ssl_get_info(s64 a1, u32 a1_);
s64 Curl_ssl_set_hook(s64 a1, u32 a1_);
MD5_context *Curl_md5_init(MD5_context *ctx);
void Curl_md5_update(MD5_context *ctx, const void *data, size_t len);
#ifdef __cplusplus
}
#endif
