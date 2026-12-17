#include "include_asm.h"
#include "lib/curl/urlExt.h"

INCLUDE_ASM(url_parse_components); // __int64 url_parse_components(const char *a1, void **a2, __int16 a3)
INCLUDE_ASM(url_check_junk); // __int64 url_check_junk(const char *a1)
INCLUDE_ASM(url_find_path_end); // char *url_find_path_end(const char *a1)
INCLUDE_ASM(url_is_unsafe_char); // bool url_is_unsafe_char(unsigned __int8 a1)
