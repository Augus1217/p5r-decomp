#include "include_asm.h"
#include "lib/curl/base64.h"

INCLUDE_ASM(base64_encode); // __int64 base64_encode(__int64 a1, const char *a2, size_t a3, const char **a4, size_t *a5)
INCLUDE_ASM(Curl_base64url_encode); // int Curl_base64url_encode(struct Curl_easy *, const char *, unsigned __int64, char **, unsigned __int64 *)
