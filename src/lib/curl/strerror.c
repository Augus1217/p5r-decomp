#include "include_asm.h"
#include "lib/curl/strerror.h"

INCLUDE_ASM(curl_easy_strerror); // const char *curl_easy_strerror(int)
INCLUDE_ASM(Curl_strerror); // const char *Curl_strerror(int, char *, unsigned __int64)
