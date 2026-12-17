#include "include_asm.h"
#include "lib/curl/rand.h"

INCLUDE_ASM(Curl_rand); // int Curl_rand(struct Curl_easy *, unsigned __int8 *, unsigned __int64)
INCLUDE_ASM(Curl_rand_hex); // int Curl_rand_hex(struct Curl_easy *, unsigned __int8 *, unsigned __int64)
