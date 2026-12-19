#include "include_asm.h"
#include "lib/curl/cookie.h"

INCLUDE_ASM(Curl_cookie_loadfiles);
INCLUDE_ASM(Curl_cookie_init);
INCLUDE_ASM(Curl_cookie_add);
INCLUDE_ASM(freecookie);
INCLUDE_ASM(sanitize_cookie_path);
INCLUDE_ASM(tailmatch);
INCLUDE_ASM(remove_expired);
INCLUDE_ASM(cookiehash);
INCLUDE_ASM(Curl_get_line);
INCLUDE_ASM(Curl_cookie_cleanup);
INCLUDE_ASM(Curl_cookie_getlist);
INCLUDE_ASM(cookie_sort);
INCLUDE_ASM(Curl_cookie_freelist);
INCLUDE_ASM(Curl_cookie_clearall);
INCLUDE_ASM(Curl_cookie_clearsess);
INCLUDE_ASM(Curl_flush_cookies);
INCLUDE_ASM(get_netscape_format);
INCLUDE_ASM(cookie_sort_ct);
