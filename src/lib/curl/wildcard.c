#include "include_asm.h"
#include "lib/curl/wildcard.h"

INCLUDE_ASM(Curl_wildcard_init); // int Curl_wildcard_init(WildcardData *)
INCLUDE_ASM(wildcard_free); // void wildcard_free(__int64 a1, void **a2)
INCLUDE_ASM(Curl_wildcard_dtor); // void Curl_wildcard_dtor(struct WildcardData *)
