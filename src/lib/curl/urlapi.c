#include "include_asm.h"
#include "lib/curl/urlapi.h"

INCLUDE_ASM(Curl_is_absolute_url); // bool Curl_is_absolute_url(const char *, char *, unsigned __int64)
INCLUDE_ASM(curl_url); // struct Curl_URL *curl_url()
INCLUDE_ASM(curl_url_cleanup); // void curl_url_cleanup(struct Curl_URL *)
INCLUDE_ASM(url_free_parts); // void url_free_parts(void **a1)
INCLUDE_ASM(curl_url_dup); // void **curl_url_dup(__int64 a1)
INCLUDE_ASM(curl_url_get); // __int64 curl_url_get(char **a1, int a2, void **a3, unsigned int a4)
INCLUDE_ASM(curl_url_set); // __int64 curl_url_set(void **a1, int a2, char *a3, unsigned int a4)
