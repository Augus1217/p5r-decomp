#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 CriUtf_GetCellSizeFromType(CRIUTF_FTYPE a0);
u32 criUtf_GetIffHeader(u8 *a0, CriUtfIffHeaderTag *a1);
u32 criUtf_GetHeader(u8 *a0, CriUtfHeaderTag *a1);
u16 criUtf_GetNumFieldFromUtfData(u8 *a0, u32 a1);
extern u32 CRIUTF_FTYPE_SIZE_TABLE[13] HIDDEN;
#ifdef __cplusplus
}
#endif
