#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s16 **criMpvMc_ClipStoreBlocks(s16 **list);
s16 **criMpvMc_ClipAddBlocks(s16 **list);
void M2VAPRD_Init(void);
s64 criMpvMc_CopyBlock(u8 *src, u8 *dst, s64 unused, s32 stride, s32 rows);
s64 criMpvMc_AverageVert(u8 *src, u8 *dst, s32 srcStride, s32 stride, s32 rows);
s64 criMpvMc_AverageHorz(u8 *src, u8 *dst, s64 unused, s32 stride, s32 rows);
#ifdef __cplusplus
}
#endif
