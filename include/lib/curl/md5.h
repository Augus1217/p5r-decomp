#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void MD5_Final(u8 *a0, MD5_CTX *a1);
void Curl_md5it(u8 *a0, const u8 *a1);
MD5_context *Curl_MD5_init(const MD5_params *a0);
s32 Curl_MD5_update(MD5_context *a0, u8 *a1, u32 a2);
s32 Curl_MD5_final(MD5_context *a0, u8 *a1);
s32 *Curl_MD5_transform(u32 *a1, s32 *a1_, s64 a3);
#ifdef __cplusplus
}
#endif
