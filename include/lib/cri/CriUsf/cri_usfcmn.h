#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criUsfCmn_GetHeaderSize(u8 *a0, u32 a1, u8 *a2);
u32 criUsfCmn_ParseUsfHeaderStd(u8 *a0, u32 a1, _usfckhs *a2);
u8 *criUsfCmn_GetContents(u8 *a0, u32 a1, u32 *a2);
#ifdef __cplusplus
}
#endif
