#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 url_parse_components(const char *a1, void **a1_, s16 a3);
s64 url_check_junk(const char *a1);
char *url_find_path_end(const char *a1);
bool url_is_unsafe_char(u8 a1);
#ifdef __cplusplus
}
#endif
