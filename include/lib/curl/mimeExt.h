#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 mime_find_header(s64 a1, const char *a2);
u8 *mime_escape_quotes(u8 *a1);
u8 *mime_header_value(u8 **a1, u8 *a2, s64 a3);
#ifdef __cplusplus
}
#endif
