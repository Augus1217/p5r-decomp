#include "include_asm.h"
#include "lib/curl/easy.h"

INCLUDE_ASM(curl_global_init);
INCLUDE_ASM(curl_global_cleanup);
INCLUDE_ASM(curl_easy_init);
INCLUDE_ASM(curl_easy_perform);
INCLUDE_ASM(curl_easy_cleanup);
INCLUDE_ASM(curl_easy_duphandle);
INCLUDE_ASM(curl_easy_pause);
INCLUDE_ASM(curl_easy_recv);
INCLUDE_ASM(Curl_easyGetRecentSocket);
INCLUDE_ASM(curl_easy_send);
