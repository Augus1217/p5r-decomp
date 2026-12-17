#include "include_asm.h"
#include "lib/curl/setopt.h"

INCLUDE_ASM(Curl_setstropt); // int Curl_setstropt(char **, const char *)
INCLUDE_ASM(curl_easy_setopt); // int curl_easy_setopt(struct Curl_easy *, int, ...)
INCLUDE_ASM(Curl_setopt); // int Curl_setopt(SessionHandle *, int, void *)
