#include "include_asm.h"
#include "lib/curl/http_digest.h"

INCLUDE_ASM(Curl_input_digest); // int Curl_input_digest(connectdata *, bool, char *)
INCLUDE_ASM(Curl_output_digest); // int Curl_output_digest(connectdata *, bool, unsigned __int8 *, unsigned __int8 *)
INCLUDE_ASM(Curl_digest_cleanup); // void Curl_digest_cleanup(struct Curl_easy *)
INCLUDE_ASM(curl_nsd_resolve_hostname); // char *curl_nsd_resolve_hostname(const char *a1)
INCLUDE_ASM(nn_libcurl_nghttp2_put_uint16be); // __int64 nn_libcurl_nghttp2_put_uint16be(_WORD *a1, unsigned __int16 a2)
