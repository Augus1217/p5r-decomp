#include "include_asm.h"
#include "lib/curl/share.h"

INCLUDE_ASM(Curl_share_lock); // int Curl_share_lock(struct Curl_easy *, int, int)
INCLUDE_ASM(Curl_share_unlock); // int Curl_share_unlock(struct Curl_easy *, int)
