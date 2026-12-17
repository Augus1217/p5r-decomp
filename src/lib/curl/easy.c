#include "include_asm.h"
#include "lib/curl/easy.h"

INCLUDE_ASM(curl_global_init); // int curl_global_init(__int64 flags, bool memoryFunc)
INCLUDE_ASM(curl_global_cleanup); // void curl_global_cleanup()
INCLUDE_ASM(curl_easy_init); // struct Curl_easy *curl_easy_init()
INCLUDE_ASM(curl_easy_perform); // int curl_easy_perform(struct Curl_easy *)
INCLUDE_ASM(curl_easy_cleanup); // void curl_easy_cleanup(struct Curl_easy *)
INCLUDE_ASM(curl_easy_duphandle); // struct Curl_easy *curl_easy_duphandle(struct Curl_easy *)
INCLUDE_ASM(curl_easy_pause); // int curl_easy_pause(struct Curl_easy *, int)
INCLUDE_ASM(curl_easy_recv); // int curl_easy_recv(struct Curl_easy *, void *, unsigned __int64, unsigned __int64 *)
INCLUDE_ASM(Curl_easyGetRecentSocket); // __int64 Curl_easyGetRecentSocket(struct Curl_easy *data, int *sockfd, struct connectdata **conn)
INCLUDE_ASM(curl_easy_send); // int curl_easy_send(struct Curl_easy *, void *, unsigned __int64, unsigned __int64 *)
