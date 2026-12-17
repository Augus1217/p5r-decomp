#include "include_asm.h"
#include "lib/curl/timeval.h"

INCLUDE_ASM(Curl_now); // struct timeval Curl_now()
INCLUDE_ASM(Curl_timediff); // __int64 Curl_timediff(int a1, int a2, int a3, int a4)
INCLUDE_ASM(Curl_timediff_us); // __int64 Curl_timediff_us(int a1, int a2, int a3, int a4)
