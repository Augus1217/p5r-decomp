#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
struct Cookie
{
    s64 next; ///< 0x0
};
SIZE_ASSERT(Cookie, 8);
OFFSET_ASSERT(Cookie, next, 0);

/// Size 0x8.
struct CookieInfo
{
    s64 cookies; ///< 0x0
};
SIZE_ASSERT(CookieInfo, 8);
OFFSET_ASSERT(CookieInfo, cookies, 0);

#ifdef __cplusplus
extern "C" {
#endif
void Curl_cookie_loadfiles(Curl_easy *a0);
CookieInfo *Curl_cookie_init(Curl_easy *a0, const char *a1, CookieInfo *a2, bool a3);
Cookie *Curl_cookie_add(Curl_easy *a0, CookieInfo *a1, bool a2, bool a3, char *a4, const char *a5, const char *a6, bool a7);
void freecookie(void **a1);
char *sanitize_cookie_path(char *a1);
bool tailmatch(char *a1, const char *a2);
void **remove_expired(s64 a1);
char *cookiehash(char *result);
char *Curl_get_line(char *a0, s32 a1, FILE *a2);
void Curl_cookie_cleanup(CookieInfo *a0);
Cookie *Curl_cookie_getlist(CookieInfo *a0, char *a1, char *a2, bool a3);
s64 cookie_sort(s64 *a1, s64 *a2) HIDDEN;
void Curl_cookie_freelist(Cookie *a0, bool a1);
void Curl_cookie_clearall(CookieInfo *a0);
void Curl_cookie_clearsess(CookieInfo *a0);
void Curl_flush_cookies(Curl_easy *a0, s32 a1);
char *get_netscape_format(s64 a1);
s64 cookie_sort_ct(s64 a1, s64 a2) HIDDEN;
extern const char curl_dash_str[0] HIDDEN;
#ifdef __cplusplus
}
#endif
