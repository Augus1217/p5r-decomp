#include "include_asm.h"
#include "lib/curl/sha256.h"

INCLUDE_ASM(Curl_sha256it); // void Curl_sha256it(unsigned __int8 *, const unsigned __int8 *)
INCLUDE_ASM(sha512_transform); // unsigned __int64 sha512_transform(__int64 state, __int64 block)
