#include "include_asm.h"
#include "lib/curl/http_proxy.h"

INCLUDE_ASM(Curl_proxy_connect); // int Curl_proxy_connect(struct connectdata *, int)
INCLUDE_ASM(Curl_proxyCONNECT); // int Curl_proxyCONNECT(struct connectdata *, int, const char *, int)
INCLUDE_ASM(Curl_connect_complete); // bool Curl_connect_complete(struct connectdata *)
INCLUDE_ASM(Curl_connect_ongoing); // bool Curl_connect_ongoing(struct connectdata *)
INCLUDE_ASM(Curl_connect_free); // void Curl_connect_free(struct Curl_easy *)
