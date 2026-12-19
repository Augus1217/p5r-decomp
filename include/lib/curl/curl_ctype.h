#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_isspace(s32 a0);
s32 Curl_isdigit(s32 a0);
s32 Curl_isalnum(s32 a0);
s32 Curl_isxdigit(s32 a0);
s32 Curl_isgraph(s32 a0);
s32 Curl_isalpha(s32 a0);
s32 Curl_isupper(s32 a0);
s32 Curl_iscntrl(s32 a0);
extern u8 curl_ctype_table[128] HIDDEN;
#ifdef __cplusplus
}
#endif
