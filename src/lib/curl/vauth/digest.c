#include "include_asm.h"
#include "lib/curl/vauth/digest.h"

INCLUDE_ASM(Curl_auth_digest_get_pair); // bool Curl_auth_digest_get_pair(const char *, char *, char *, const char **)
INCLUDE_ASM(Curl_auth_is_digest_supported); // bool Curl_auth_is_digest_supported()
INCLUDE_ASM(Curl_auth_decode_digest_http_message); // __int64 Curl_auth_decode_digest_http_message(char *, struct digestdata *)
INCLUDE_ASM(Curl_auth_digest_cleanup); // void Curl_auth_digest_cleanup(struct digestdata *)
INCLUDE_ASM(Curl_auth_create_digest_http_message); // int Curl_auth_create_digest_http_message(struct Curl_easy *, const char *, const char *, const unsigned __int8 *, const unsigned __int8 *, struct digestdata *, char **, unsigned __int64 *)
INCLUDE_ASM(Curl_sasl_create_digest_http_message); // int Curl_sasl_create_digest_http_message(SessionHandle *, char *, char *, unsigned __int8 *, unsigned __int8 *, digestdata *, char **, unsigned __int64 *)
INCLUDE_ASM(auth_digest_md5_to_ascii); // __int64 auth_digest_md5_to_ascii(__int64 source, char *dest)
INCLUDE_ASM(auth_digest_sha256_to_ascii); // __int64 auth_digest_sha256_to_ascii(__int64 source, char *dest)
