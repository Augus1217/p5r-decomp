#include "include_asm.h"
#include "lib/curl/mprintf.h"

INCLUDE_ASM(curl_mvsnprintf); // int curl_mvsnprintf(char *, unsigned __int64, char *, void *)
INCLUDE_ASM(dprintf_formatf); // int dprintf_formatf(void *, void *, char *, void *)
INCLUDE_ASM(addbyter); // int addbyter(int, struct FILE *)
INCLUDE_ASM(curl_msnprintf); // int curl_msnprintf(char *, unsigned __int64, const char *, ...)
INCLUDE_ASM(curl_maprintf); // char *curl_maprintf(const char *, ...)
INCLUDE_ASM(alloc_addbyter); // int alloc_addbyter(int, struct FILE *)
INCLUDE_ASM(curl_mvaprintf); // char *curl_mvaprintf(char *, void *)
INCLUDE_ASM(curl_mfprintf); // int curl_mfprintf(struct FILE *, const char *, ...)
INCLUDE_ASM(dprintf_getpos); // int dprintf_getpos(const unsigned __int8 *p, const unsigned __int8 **end)
