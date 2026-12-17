#include "include_asm.h"
#include "lib/curl/strcase.h"

INCLUDE_ASM(Curl_raw_toupper); // char Curl_raw_toupper(char)
INCLUDE_ASM(Curl_strcasecompare); // bool Curl_strcasecompare(unsigned __int8 *a1, _BYTE *a2)
INCLUDE_ASM(Curl_safe_strcasecompare); // int Curl_safe_strcasecompare(const char *, const char *)
INCLUDE_ASM(Curl_strncasecompare); // bool Curl_strncasecompare(unsigned __int8 *a1, unsigned __int8 *a2, __int64 a3)
INCLUDE_ASM(Curl_strntoupper); // void Curl_strntoupper(char *, char *, unsigned __int64)
INCLUDE_ASM(curl_strequal); // int curl_strequal(const char *, const char *)
INCLUDE_ASM(curl_strnequal); // int curl_strnequal(const char *, const char *, unsigned __int64)
