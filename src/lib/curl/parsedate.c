#include "include_asm.h"
#include "lib/curl/parsedate.h"

INCLUDE_ASM(curl_getdate); // __int64 curl_getdate(char *, __int64 *)
INCLUDE_ASM(Curl_gmtime); // int Curl_gmtime(__int64, struct tm *)
