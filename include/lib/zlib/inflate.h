#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 inflate(z_stream_s *a0, s32 a1);
s32 updatewindow(s64 a1, s64 a2, u32 a3);
s32 inflateEnd(z_stream_s *a0);
extern u16 order[19] HIDDEN;
#ifdef __cplusplus
}
#endif
