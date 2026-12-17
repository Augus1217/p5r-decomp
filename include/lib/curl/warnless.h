#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 curlx_uztosi(u64 a0);
u32 curlx_uztoui(u64 a0);
s32 curlx_sltosi(s64 a0);
u32 curlx_sltoui(s64 a0);
u16 curlx_sltous(s64 a0);
u64 curlx_sotouz(s64 a0);
#ifdef __cplusplus
}
#endif
