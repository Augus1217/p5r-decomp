#include "include_asm.h"
#include "lib/curl/vauth/digest.h"

INCLUDE_ASM(Curl_auth_digest_get_pair);
INCLUDE_ASM(Curl_auth_is_digest_supported);
INCLUDE_ASM(Curl_auth_decode_digest_http_message);
INCLUDE_ASM(Curl_auth_digest_cleanup);
INCLUDE_ASM(Curl_auth_create_digest_http_message);
INCLUDE_ASM(Curl_sasl_create_digest_http_message);
INCLUDE_ASM(auth_digest_md5_to_ascii);
INCLUDE_ASM(auth_digest_sha256_to_ascii);
