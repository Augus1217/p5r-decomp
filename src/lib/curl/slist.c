#include "include_asm.h"
#include "lib/curl/slist.h"

INCLUDE_ASM(Curl_slist_append_nodup); // struct curl_slist *Curl_slist_append_nodup(struct curl_slist *, char *)
INCLUDE_ASM(curl_slist_append); // curl_slist *curl_slist_append(curl_slist *, char *)
INCLUDE_ASM(Curl_slist_duplicate); // curl_slist *Curl_slist_duplicate(curl_slist *)
INCLUDE_ASM(curl_slist_free_all); // void curl_slist_free_all(curl_slist *)
