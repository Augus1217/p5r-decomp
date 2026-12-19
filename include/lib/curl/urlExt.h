#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 url_parse_components(const char *a1, void **a2, s16 a3);
s32 url_check_junk(const char *a1);
char *url_find_path_end(const char *a1);
bool url_is_unsafe_char(u8 a1);
#ifdef __cplusplus
}
#endif
