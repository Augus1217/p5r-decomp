#include "include_asm.h"
#include "lib/curl/escape.h"

INCLUDE_ASM(Curl_isunreserved); // bool Curl_isunreserved(unsigned __int8)
INCLUDE_ASM(curl_easy_unescape); // char *curl_easy_unescape(struct Curl_easy *, const char *, int, int *)
INCLUDE_ASM(Curl_urldecode); // int Curl_urldecode(struct Curl_easy *, const char *, unsigned __int64, char **, unsigned __int64 *, bool)
INCLUDE_ASM(curl_free); // void curl_free(void *)
