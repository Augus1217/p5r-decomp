#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char Curl_raw_toupper(char a0);
bool Curl_strcasecompare(u8 *a1, u8 *a1_);
s32 Curl_safe_strcasecompare(const char *a0, const char *a1);
bool Curl_strncasecompare(u8 *a1, u8 *a1_, s64 a3);
void Curl_strntoupper(char *a0, char *a1, u64 a2);
s32 curl_strequal(const char *a0, const char *a1);
s32 curl_strnequal(const char *a0, const char *a1, u64 a2);
#ifdef __cplusplus
}
#endif
